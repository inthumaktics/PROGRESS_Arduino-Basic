const { SerialPort } = require("serialport"); //50.7k(gzipped: 12.7k)
const { ReadlineParser } = require("@serialport/parser-readline"); //1.3k (gzipped: 613)
const { Server } = require("socket.io");//299.5k(gzipped: 64.3k)
const http = require("http"); 

const express = require("express");

const app = express();
const server = http.createServer(app);
const io = new Server(server); 

app.use(express.json());

app.get("/", (req, res) => {
    res.sendFile(__dirname + "/views/index.html");
});

io.on("connection", (socket) => {
    console.log("client connected:", socket.id);

    socket.on("disconnect", () => {
    console.log("client disconnected:", socket.id);
    });
});

server.listen(3000, () => { 
    console.log("server on!");
});

//konektifitas serial arduino
const port = new SerialPort({
    path : "/dev/ttyUSB0",
    baudRate: 19200
})

//parsing data dari arduino
const parser = port.pipe(new ReadlineParser({ delimiter: "\r\n"}))

//tangkap data dari arduino
parser.on("data", (result) => {
    console.log("data dari arduino ->", result);
    io.emit("data", {data: result});
});

app.post("/arduinoApi", (req, res) => {
    const data = req.body.data
    port.write(data, (err) => {
        if(err) {
            console.log('err: ', err)
            res.status(500).json({error: "write data error"})
        }
        console.log("data berhasil terkirim ->", data)
        res.end();
    }
    )
})

