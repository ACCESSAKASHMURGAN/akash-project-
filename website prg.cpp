
<!DOCTYPE html>
<html lang="en">
<head>
    <meta charset="UTF-8">
    <meta name="viewport" content="width=device-width, initial-scale=1.0">
    <title>My First Website</title>

    <style>
        * {
            margin: 0;
            padding: 0;
            box-sizing: border-box;
        }

        body {
            font-family: Arial, sans-serif;
            background: #f4f6f9;
            color: #333;
        }

        header {
            background: #172554;
            color: white;
            padding: 20px 8%;
            display: flex;
            justify-content: space-between;
            align-items: center;
        }

        header h2 {
            color: #38bdf8;
        }

        nav a {
            color: white;
            text-decoration: none;
            margin-left: 20px;
        }

        .hero {
            min-height: 80vh;
            display: flex;
            flex-direction: column;
            justify-content: center;
            align-items: center;
            text-align: center;
            padding: 30px;
            background: linear-gradient(135deg, #1e3a8a, #38bdf8);
            color: white;
        }

        .hero h1 {
            font-size: 45px;
            margin-bottom: 20px;
        }

        .hero p {
            font-size: 18px;
            margin-bottom: 25px;
        }

        button {
            padding: 13px 25px;
            background: #facc15;
            border: none;
            border-radius: 6px;
            cursor: pointer;
            font-size: 16px;
        }

        button:hover {
            background: #eab308;
        }

        .about {
            padding: 60px 10%;
            text-align: center;
        }

        .about h2 {
            margin-bottom: 20px;
            color: #172554;
        }

        footer {
            background: #172554;
            color: white;
            text-align: center;
            padding: 20px;
        }

        @media(max-width: 600px) {
            header {
                flex-direction: column;
                gap: 15px;
            }

            nav a {
                margin: 8px;
            }

            .hero h1 {
                font-size: 32px;
            }
        }
    </style>
</head>

<body>

    <header>
        <h2>MyWebsite</h2>

        <nav>
            <a href="#home">Home</a>
            <a href="#about">About</a>
            <a href="#contact">Contact</a>
        </nav>
    </header>

    <section class="hero" id="home">
        <h1>Welcome to My Website!</h1>
        <p>Create something amazing with your ideas.</p>
        <button onclick="showMessage()">Get Started</button>
    </section>

    <section class="about" id="about">
        <h2>About Us</h2>
        <p>
            This is my first website. 
            I am learning web development using HTML, CSS and JavaScript.
        </p>
    </section>

    <footer id="contact">
        <p>Contact: example@email.com</p>
        <p>© 2026 MyWebsite. All Rights Reserved.</p>
    </footer>

    <script>
        function showMessage() {
            alert("Welcome! Thanks for visiting my website.");
        }
    </script>

</body>
</html>
