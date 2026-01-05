function typeText(text) {
  const dialog = document.getElementById("dialog");

  dialog.classList.remove("typewriter"); // reset
  dialog.innerHTML = text;

  void dialog.offsetWidth; // force reflow

  dialog.classList.add("typewriter"); // restart animation
}

function choice1() {
  typeText("You chose choice 1");
}

function choice2() {
  typeText("You chose choice 2");
}
