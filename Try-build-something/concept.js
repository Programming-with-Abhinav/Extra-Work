function downloadfile(fileName, callback) {
    console.log(`Starting download :${fileName}...`)

    setTimeout(() => {
        console.log("Download finished")
        callback(fileName);
    }, 2000);
}

function openfile(file) {
    console.log(`Opening ${file} now.`)
}

downloadfile("notes.pdf",openfile)