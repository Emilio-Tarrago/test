// test.js
const os = require('os');

console.log("¡Hola! Node.js se está ejecutando correctamente. 🚀");

// Información del sistema para demostrar que Node tiene acceso al entorno
console.log("-----------------------------------------");
console.log(`Sistema Operativo: ${os.type()} ${os.release()}`);
console.log(`Arquitectura: ${os.arch()}`);
console.log(`Uptime del sistema: ${(os.uptime() / 3600).toFixed(2)} horas`);
console.log("-----------------------------------------");

const suma = (a, b) => a + b;
console.log(`Prueba de lógica simple (5 + 10): ${suma(5, 10)}`);