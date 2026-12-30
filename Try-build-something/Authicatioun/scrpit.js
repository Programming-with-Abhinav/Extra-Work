const UserName = document.getElementById("UserName")
const UserPassward = document.getElementById("UserPassward")
const button = document.getElementById("button")
const message = document.getElementById("message");


button.addEventListener("click", async function () {
    const username = UserName.value;
    const password = UserPassward.value;

    try {
        const response = await fetch("user.json");

        if (!response.ok) {
            throw new Error(`Could not load users (${response.status})`);
        }

        const data = await response.json();

        const userFound = data.users.find(function (user) {
            return user.UsersName === username &&
                user.UserPassword === password;
        });

        if (userFound) {
            message.textContent = "Login Successful! Welcome " + username;
            message.style.color = "green";
        } else {
            message.textContent = "Invalid Username or Password";
            message.style.color = "red";
        }
    } catch (error) {
        message.textContent = "Could not verify login: " + error.message;
        message.style.color = "red";
    }
});
