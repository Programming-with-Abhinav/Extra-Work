function savedata() {
    const date = document.getElementById("date").value;
    const time = document.getElementById("time").value;

    if (!date || !time) {
        alert("Set Your Date and Time");
        return;
    }

    const data = {
        date: date,
        time: time,
    };

    const jsonData = JSON.stringify(data, null, 4);
    console.log(jsonData);
}

document.getElementById("submit").addEventListener("click", savedata);

function savetodo (){
    
}