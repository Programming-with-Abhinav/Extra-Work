// Create Button for form
const make_button = document.createElement("button")
make_button.classList.add("button")
document.body.appendChild(make_button)
make_button.innerText = "Create The form"


//Make div and rest of form 
make_button.addEventListener("click",function() {
    const make_div = document.createElement("div")
    make_div.classList.add("div")
    document.body.appendChild(make_div)


// Input function
function input(parent,text,placeholder) {
  const userInput = document.createElement("input")
  userInput.classList.add("placeholder")
  userInput.type = text
  userInput.placeholder = placeholder
  parent.appendChild(userInput);
  return userInput
}

// Branch function
function radio(parent,value,name){
  const userInput = document.createElement("input")
  userInput.type = "radio"
  userInput.name = name
  userInput.value = value

  const userLabel = document.createElement("label")
  userLabel.innerText = value
  parent.appendChild(userInput)
  parent.appendChild(userLabel)
  return radio
}
//Name
const name_div = document.createElement("div")
make_div.appendChild(name_div)
name_div.innerText = "Name :"
input(name_div, "text","Enter Your Name")

// College ID
const college_div = document.createElement("div")
make_div.appendChild(college_div)
college_div.innerText = "College ID :"
input(college_div, "text","Enter Your College ID")

//Secction
const section_div = document.createElement("div")
make_div.appendChild(section_div)
section_div.innerText = "Section :"
input(section_div, "text","Enter Your Section")


//branch
const branch_div = document.createElement("div")
branch_div.classList.add("radio-flex")
make_div.appendChild(branch_div)
branch_div.innerHTML = "Branch :"
radio(branch_div,"CSE(Core)","branch")
radio(branch_div,"CSE(DS)","branch")
radio(branch_div,"CSE(AI/ML)","branch")
radio(branch_div,"CSE(AI)","branch")
radio(branch_div,"CSE(Cyber Security)","branch")

//Year
const year_div = document.createElement("div")
year_div.classList.add("radio-flex")
make_div.appendChild(year_div)
year_div.innerText = "Year :"

radio(year_div,"First Year","Year")
radio(year_div,"Second Year","Year")
radio(year_div,"Third Year","Year")
radio(year_div,"Fourth Year","Year")

// DOB
const dob_div = document.createElement("div");
dob_div.classList.add("dob_div");
make_div.appendChild(dob_div);
dob_div.innerText = "Date of Birth :";
const dob_input = document.createElement("input");
dob_input.type = "date";
dob_input.classList.add("placeholder");
dob_input.name = "dob";
dob_input.id = "dob";
dob_div.appendChild(dob_input);
})``