//main del proyecto, aqui se ejecuta el codigo de node

//Importamos los modulos que necesitamos
const {add, subtract, combineArraysWithSymbol} = require("./module/math");
//O tambien podemos importar todo el modulo con:
//const math = require("./module/math");
//y luego usar math.add, math.subtract, etc 

console.log("hola mundo desde node");
console.log(add(5,5));
console.log(subtract(10,5));

console.log(combineArraysWithSymbol(["hola", "mundo", "desde", "node"]));


// Creamos un nuevo servidor usando un modulo de node js
const http = require("http");
const HOSTNAME =  '127.0.0.1';
const PORT = 3000;

const server = http.createServer((request, response) => {
    response.end('Hello World');
});
server.listen(PORT, HOSTNAME, () => {
    console.log(`Servidor corriendo en http://${HOSTNAME}:${PORT}/`); //Callback del servidor 
});