ledButton = document.getElementById("togglebox")
ledButton.addEventListener("click", switchState);

state = 0;

function switchState() {
    if (ledButton.textContent.trim() === "OFF") {
        ledButton.textContent = "ON";
        ledButton.style.backgroundColor = "green";
        state = 1;
    } else {
        ledButton.textContent = "OFF";
        ledButton.style.backgroundColor = "red";
        state = 0;
    }

    const endpoint = state === 1 ? "/toggle/on" : "/toggle/off";
    fetch(endpoint)
    .then(response => {
        console.log("ESP32 responded with status:", response.status);
    })
    .catch(error => {
        console.error("Error sending request to ESP32:", error);
    });
}
