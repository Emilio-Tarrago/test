//Math module


//Importamos lodash (libreria/dependencia)
const lodash = require("lodash");

//usamos lodash para crear una funcion que sume un array de numeros
const sumArray = (arr) => {
    return lodash.sum(arr);
}

const combineArraysWithSymbol = (arr1) => {
    return lodash.join(arr1, "-");
}

const add = (a, b) => { 
    return a + b; 
}

const subtract = (a, b) => {
    return a - b;
}

const multiply = (a, b) => {
    return a * b;
}

const divide = (a, b) => {
    if (b === 0) {
        throw new Error("No se puede dividir por cero");
    }
    return a / b;
}

module.exports = { //exportamos las funciones para que 
                    //puedan ser usadas en otros archivos
    add,
    subtract,
    multiply,
    divide,
    combineArraysWithSymbol
}
