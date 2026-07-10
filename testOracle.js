//Regresar un arreglo de palabras mayores a 3 caracteres
function returnArray(){
    const text = 'Lorem Ipsum is simply dummy text of the printing and typesetting industry. Lorem Ipsum has been the industrys standard dummy text ever since the 1500s, when an unknown printer took a galley of type and scrambled it to make a type specimen book. It has survived not only five centuries, but also the leap into electronic typesetting, remaining essentially unchanged. It was popularised in the 1960s with the release of Letraset sheets containing Lorem Ipsum passages, and more recently with desktop publishing software like Aldus PageMaker including versions of Lorem Ipsum.';
    return text
        .split(/\W+/)
        .filter(word => word.length > 3);
}

//la idea es encontrar las palabras de las cuales se encuentra frmada la palabra asignada en search 
function searchWord() {
    const arrayText = returnArray();
    const search = 'ingtypesettingind';
    let ubications = [];

    arrayText.forEach((word, index) => {
        for (let i = 0; i <= word.length - 3; i++) {
            const fragment = word.substring(i, i + 3);

            if (search.includes(fragment)) {
                ubications.push({ index, word });
                break;
            }
        }
    });

    console.log(ubications);
}


searchWord()

