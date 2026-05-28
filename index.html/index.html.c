# SAMAD DENTAL CLINIC – Premium Dentist Website Structure

## Dentist Image Locations

Replace these image paths with your own dentist photos:

### Dentist Card Images

1. `images/dr-gul.jpg`
2. `images/dr-muddasir.jpg`
3. `images/dr-mubashir.jpg`

### Gallery Images

1. `images/gallery-1.jpg`
2. `images/gallery-2.jpg`
3. `images/gallery-3.jpg`
4. `images/gallery-4.jpg`
5. `images/gallery-5.jpg`
6. `images/gallery-6.jpg`

### Hero Background Image

`images/hero-bg.jpg`

---

# Full Website Code

Save this file as `index.html`

```html
<!DOCTYPE html>
<html lang="en">
<head>
    <meta charset="UTF-8" />
    <meta name="viewport" content="width=device-width, initial-scale=1.0" />
    <title>SAMAD DENTAL CLINIC</title>

    <link rel="preconnect" href="https://fonts.googleapis.com">
    <link rel="preconnect" href="https://fonts.gstatic.com" crossorigin>
    <link href="https://fonts.googleapis.com/css2?family=Poppins:wght@300;400;500;600;700&display=swap" rel="stylesheet">

    <link rel="stylesheet" href="https://cdnjs.cloudflare.com/ajax/libs/font-awesome/6.5.2/css/all.min.css">

    <style>
        * {
            margin: 0;
            padding: 0;
            box-sizing: border-box;
            scroll-behavior: smooth;
        }

        body {
            font-family: 'Poppins', sans-serif;
            background: #f8fbff;
            color: #222;
            overflow-x: hidden;
        }

        section {
            padding: 90px 8%;
        }

        .section-title {
            text-align: center;
            margin-bottom: 50px;
        }

        .section-title h2 {
            font-size: 42px;
            color: #0d47a1;
            margin-bottom: 10px;
        }

        .section-title p {
            color: #666;
            max-width: 700px;
            margin: auto;
        }

        header {
            position: fixed;
            width: 100%;
            top: 0;
            left: 0;
            background: rgba(255,255,255,0.95);
            backdrop-filter: blur(10px);
            z-index: 1000;
            box-shadow: 0 2px 20px rgba(0,0,0,0.08);
        }

        nav {
            display: flex;
            justify-content: space-between;
            align-items: center;
            padding: 18px 8%;
        }

        .logo {
            font-size: 28px;
            font-weight: 700;
            color: #0d47a1;
        }

        .logo span {
            color: #00a6ff;
        }

        nav ul {
            display: flex;
            list-style: none;
            gap: 28px;
        }

        nav ul li a {
            text-decoration: none;
            color: #222;
            font-weight: 500;
            transition: 0.3s;
        }

        nav ul li a:hover {
            color: #00a6ff;
        }

        .hero {
            min-height: 100vh;
            display: flex;
            align-items: center;
            justify-content: center;
            text-align: center;
            background:
            linear-gradient(rgba(0,0,0,0.55), rgba(0,0,0,0.55)),
            url('images/hero-bg.jpg') center/cover no-repeat;
            color: white;
            padding: 120px 8%;
        }

        .hero-content {
            max-width: 850px;
            animation: fadeUp 1s ease;
        }

        .hero h1 {
            font-size: 65px;
            line-height: 1.2;
            margin-bottom: 20px;
        }

        .hero p {
            font-size: 22px;
            margin-bottom: 15px;
        }

        .hero-buttons {
            display: flex;
            gap: 18px;
            justify-content: center;
            flex-wrap: wrap;
            margin-top: 35px;
        }

        .btn {
            padding: 15px 34px;
            border-radius: 50px;
            text-decoration: none;
            font-weight: 600;
            transition: 0.3s;
            display: inline-flex;
            align-items: center;
            gap: 10px;
        }

        .btn-primary {
            background: #00a6ff;
            color: white;
            box-shadow: 0 10px 25px rgba(0,166,255,0.35);
        }

        .btn-primary:hover {
            transform: translateY(-3px);
            background: #0089d1;
        }

        .btn-outline {
            border: 2px solid white;
            color: white;
        }

        .btn-outline:hover {
            background: white;
            color: #0d47a1;
        }

        .about {
            display: grid;
            grid-template-columns: repeat(auto-fit,minmax(320px,1fr));
            gap: 50px;
            align-items: center;
        }

        .about img {
            width: 100%;
            border-radius: 30px;
            box-shadow: 0 10px 35px rgba(0,0,0,0.15);
        }

        .about-content h3 {
            font-size: 38px;
            margin-bottom: 20px;
            color: #0d47a1;
        }

        .about-content p {
            line-height: 1.9;
            color: #555;
            margin-bottom: 20px;
        }

        .services-grid {
            display: grid;
            grid-template-columns: repeat(auto-fit,minmax(250px,1fr));
            gap: 30px;
        }

        .service-card {
            background: white;
            padding: 35px;
            border-radius: 25px;
            text-align: center;
            box-shadow: 0 10px 30px rgba(0,0,0,0.08);
            transition: 0.4s;
        }

        .service-card:hover {
            transform: translateY(-10px);
        }

        .service-card i {
            font-size: 50px;
            color: #00a6ff;
            margin-bottom: 20px;
        }

        .service-card h3 {
            margin-bottom: 15px;
            color: #0d47a1;
        }

        .dentists-grid {
            display: grid;
            grid-template-columns: repeat(auto-fit,minmax(280px,1fr));
            gap: 35px;
        }

        .dentist-card {
            background: white;
            border-radius: 30px;
            overflow: hidden;
            box-shadow: 0 10px 30px rgba(0,0,0,0.08);
            transition: 0.4s;
            text-align: center;
        }

        .dentist-card:hover {
            transform: translateY(-8px);
        }

        .dentist-card img {
            width: 100%;
            height: 320px;
            object-fit: cover;
        }

        .dentist-info {
            padding: 25px;
        }

        .dentist-info h3 {
            color: #0d47a1;
            margin-bottom: 10px;
        }

        .gallery-grid {
            display: grid;
            grid-template-columns: repeat(auto-fit,minmax(250px,1fr));
            gap: 20px;
        }

        .gallery-grid img {
            width: 100%;
            height: 260px;
            object-fit: cover;
            border-radius: 20px;
            transition: 0.4s;
            cursor: pointer;
        }

        .gallery-grid img:hover {
            transform: scale(1.04);
        }

        .appointment {
            background: linear-gradient(135deg,#0d47a1,#00a6ff);
            border-radius: 30px;
            color: white;
        }

        .appointment form {
            display: grid;
            gap: 20px;
            max-width: 700px;
            margin: auto;
        }

        .appointment input,
        .appointment textarea {
            width: 100%;
            padding: 16px;
            border: none;
            border-radius: 15px;
            font-size: 16px;
        }

        .appointment textarea {
            height: 140px;
            resize: none;
        }

        .appointment button {
            background: white;
            color: #0d47a1;
            border: none;
            padding: 16px;
            border-radius: 50px;
            font-size: 16px;
            font-weight: 600;
            cursor: pointer;
            transition: 0.3s;
        }

        .appointment button:hover {
            transform: translateY(-3px);
        }

        .testimonial-grid {
            display: grid;
            grid-template-columns: repeat(auto-fit,minmax(280px,1fr));
            gap: 30px;
        }

        .testimonial-card {
            background: white;
            padding: 30px;
            border-radius: 25px;
            box-shadow: 0 10px 30px rgba(0,0,0,0.08);
        }

        .testimonial-card i {
            color: #ffc107;
            margin-bottom: 15px;
        }

        .contact-grid {
            display: grid;
            grid-template-columns: repeat(auto-fit,minmax(320px,1fr));
            gap: 40px;
            align-items: center;
        }

        .contact-info h3 {
            color: #0d47a1;
            margin-bottom: 20px;
            font-size: 32px;
        }

        .contact-info p {
            margin-bottom: 15px;
            color: #555;
        }

        .contact-info i {
            color: #00a6ff;
            margin-right: 10px;
        }

        iframe {
            width: 100%;
            height: 350px;
            border: 0;
            border-radius: 25px;
        }

        .whatsapp-btn {
            display: inline-flex;
            align-items: center;
            gap: 10px;
            background: #25d366;
            color: white;
            padding: 15px 30px;
            border-radius: 50px;
            text-decoration: none;
            margin-top: 20px;
        }

        .socials {
            text-align: center;
        }

        .socials a {
            width: 65px;
            height: 65px;
            background: white;
            display: inline-flex;
            align-items: center;
            justify-content: center;
            border-radius: 50%;
            text-decoration: none;
            margin: 10px;
            box-shadow: 0 10px 25px rgba(0,0,0,0.08);
            font-size: 28px;
            color: #0d47a1;
            transition: 0.3s;
        }

        .socials a:hover {
            transform: translateY(-5px);
        }

        footer {
            background: #0d47a1;
            color: white;
            text-align: center;
            padding: 40px 8%;
        }

        footer h3 {
            margin-bottom: 15px;
            font-size: 28px;
        }

        @keyframes fadeUp {
            from {
                opacity: 0;
                transform: translateY(40px);
            }
            to {
                opacity: 1;
                transform: translateY(0);
            }
        }

        .reveal {
            opacity: 0;
            transform: translateY(60px);
            transition: 1s;
        }

        .reveal.active {
            opacity: 1;
            transform: translateY(0);
        }

        @media(max-width: 900px) {
            .hero h1 {
                font-size: 42px;
            }

            nav ul {
                display: none;
            }
        }

        @media(max-width: 600px) {
            .hero h1 {
                font-size: 34px;
            }

            .section-title h2 {
                font-size: 32px;
            }

            .hero p {
                font-size: 18px;
            }
        }
    </style>
</head>
<body>

<header>
    <nav>
        <div class="logo">SAMAD <span>DENTAL</span></div>

        <ul>
            <li><a href="#about">About</a></li>
            <li><a href="#services">Services</a></li>
            <li><a href="#dentists">Dentists</a></li>
            <li><a href="#gallery">Gallery</a></li>
            <li><a href="#contact">Contact</a></li>
        </ul>
    </nav>
</header>

<section class="hero">
    <div class="hero-content">
        <p>Premium Dental Care in Bannu</p>
        <h1>SAMAD DENTAL CLINIC</h1>
        <p>“Art Work”</p>

        <div class="hero-buttons">
            <a href="#appointment" class="btn btn-primary">
                <i class="fa-solid fa-calendar-check"></i>
                Book Appointment
            </a>

            <a href="tel:03305768060" class="btn btn-outline">
                <i class="fa-solid fa-phone"></i>
                Call Now
            </a>
        </div>
    </div>
</section>

<section id="about" class="reveal">
    <div class="about">
        <img src="https://images.unsplash.com/photo-1629909613654-28e377c37b09?q=80&w=1200&auto=format&fit=crop" alt="Dental Clinic">

        <div class="about-content">
            <h3>Modern Dental Excellence</h3>
            <p>
                SAMAD DENTAL CLINIC is dedicated to providing high-quality clinical dentistry services with advanced modern equipment, premium hygiene standards, and patient-focused care.
            </p>

            <p>
                Our experienced dentists deliver professional treatments in a comfortable and luxurious environment to ensure every patient receives the best smile and confidence.
            </p>
        </div>
    </div>
</section>

<section id="services" class="reveal">
    <div class="section-title">
        <h2>Our Services</h2>
        <p>Advanced dental treatments designed with precision, care, and modern technology.</p>
    </div>

    <div class="services-grid">

        <div class="service-card">
            <i class="fa-solid fa-tooth"></i>
            <h3>Teeth Cleaning</h3>
            <p>Professional cleaning for healthy and bright teeth.</p>
        </div>

        <div class="service-card">
            <i class="fa-solid fa-teeth"></i>
            <h3>Braces</h3>
            <p>Modern orthodontic braces for a perfect smile.</p>
        </div>

        <div class="service-card">
            <i class="fa-solid fa-screwdriver-wrench"></i>
            <h3>Dental Implants</h3>
            <p>Strong and natural-looking tooth replacement solutions.</p>
        </div>

        <div class="service-card">
            <i class="fa-solid fa-stethoscope"></i>
            <h3>Root Canal</h3>
            <p>Safe and painless root canal treatments.</p>
        </div>

        <div class="service-card">
            <i class="fa-solid fa-star"></i>
            <h3>Teeth Whitening</h3>
            <p>Brighten your smile with premium whitening care.</p>
        </div>

        <div class="service-card">
            <i class="fa-solid fa-face-smile"></i>
            <h3>Smile Design</h3>
            <p>Complete smile enhancement with aesthetic precision.</p>
        </div>

    </div>
</section>

<section id="dentists" class="reveal">
    <div class="section-title">
        <h2>Our Dentists</h2>
        <p>Experienced professionals dedicated to exceptional dental care.</p>
    </div>

    <div class="dentists-grid">

        <div class="dentist-card">
            <img src="images/dr-gul.jpg" alt="Dr Gul Muhammad Khan">
            <div class="dentist-info">
                <h3>Dr. Gul Muhammad Khan</h3>
                <p>Stomatology (BDS) – Kyrgyzstan</p>
            </div>
        </div>

        <div class="dentist-card">
            <img src="images/dr-muddasir.jpg" alt="Dr Muddasir Ahmed">
            <div class="dentist-info">
                <h3>Dr. MuDDASiR Ahmed</h3>
                <p>(BDS) | FCPS in Maxillofacial Surgery</p>
            </div>
        </div>

        <div class="dentist-card">
            <img src="images/dr-mubashir.jpg" alt="Dr Mubashir Ahmed">
            <div class="dentist-info">
                <h3>Dr. MuBASHIR AHMED</h3>
                <p>Stomatology (BDS) – Uzbekistan</p>
            </div>
        </div>

    </div>
</section>

<section id="gallery" class="reveal">
    <div class="section-title">
        <h2>Clinic Gallery</h2>
        <p>Modern dental treatments and smile transformations.</p>
    </div>

    <div class="gallery-grid">
        <img src="images/gallery-1.jpg" alt="Gallery">
        <img src="images/gallery-2.jpg" alt="Gallery">
        <img src="images/gallery-3.jpg" alt="Gallery">
        <img src="images/gallery-4.jpg" alt="Gallery">
        <img src="images/gallery-5.jpg" alt="Gallery">
        <img src="images/gallery-6.jpg" alt="Gallery">
    </div>
</section>

<section id="appointment" class="appointment reveal">
    <div class="section-title">
        <h2 style="color:white;">Book Appointment</h2>
        <p style="color:#dbefff;">Schedule your visit with our dental specialists.</p>
    </div>

    <form>
        <input type="text" placeholder="Your Name" required>
        <input type="tel" placeholder="Phone Number" required>
        <textarea placeholder="Your Message"></textarea>
        <button type="submit">Book Appointment</button>
    </form>
</section>

<section class="reveal">
    <div class="section-title">
        <h2>Patient Reviews</h2>
        <p>Trusted by patients for quality care and beautiful smiles.</p>
    </div>

    <div class="testimonial-grid">

        <div class="testimonial-card">
            <i class="fa-solid fa-star"></i>
            <i class="fa-solid fa-star"></i>
            <i class="fa-solid fa-star"></i>
            <i class="fa-solid fa-star"></i>
            <i class="fa-solid fa-star"></i>
            <p>
                “Professional doctors and excellent treatment. The clinic environment is modern and clean.”
            </p>
            <br>
            <strong>Ahmad Khan</strong>
        </div>

        <div class="testimonial-card">
            <i class="fa-solid fa-star"></i>
            <i class="fa-solid fa-star"></i>
            <i class="fa-solid fa-star"></i>
            <i class="fa-solid fa-star"></i>
            <i class="fa-solid fa-star"></i>
            <p>
                “Very satisfied with my braces treatment. Highly recommended dental clinic in Bannu.”
            </p>
            <br>
            <strong>Usman Ali</strong>
        </div>

        <div class="testimonial-card">
            <i class="fa-solid fa-star"></i>
            <i class="fa-solid fa-star"></i>
            <i class="fa-solid fa-star"></i>
            <i class="fa-solid fa-star"></i>
            <i class="fa-solid fa-star"></i>
            <p>
                “Friendly staff, modern equipment, and outstanding patient care experience.”
            </p>
            <br>
            <strong>Hassan Shah</strong>
        </div>

    </div>
</section>

<section id="contact" class="reveal">
    <div class="section-title">
        <h2>Contact Us</h2>
        <p>Visit our clinic or contact us directly for appointments.</p>
    </div>

    <div class="contact-grid">

        <div class="contact-info">
            <h3>SAMAD DENTAL CLINIC</h3>

            <p><i class="fa-solid fa-location-dot"></i> Nazam Bazar, Bannu</p>
            <p><i class="fa-solid fa-phone"></i> 0330-5768060</p>
            <p><i class="fa-solid fa-phone"></i> 0300-5768060</p>

            <a href="https://wa.me/923305768060" class="whatsapp-btn">
                <i class="fa-brands fa-whatsapp"></i>
                WhatsApp Us
            </a>
        </div>

        <iframe src="https://maps.google.com/maps?q=Nazam%20Bazar%20Bannu&t=&z=13&ie=UTF8&iwloc=&output=embed"></iframe>

    </div>
</section>

<section class="socials reveal">
    <div class="section-title">
        <h2>Follow Us</h2>
        <p>Connect with SAMAD DENTAL CLINIC on social media.</p>
    </div>

    <a href="#"><i class="fa-brands fa-tiktok"></i></a>
</section>

<footer>
    <h3>SAMAD DENTAL CLINIC</h3>
    <p>Clinical Dentistry | Nazam Bazar, Bannu</p>
    <br>
    <p>© 2026 SAMAD DENTAL CLINIC. All Rights Reserved.</p>
</footer>

<script>
    window.addEventListener('scroll', reveal);

    function reveal() {
        let reveals = document.querySelectorAll('.reveal');

        for(let i = 0; i < reveals.length; i++) {
            let windowHeight = window.innerHeight;
            let elementTop = reveals[i].getBoundingClientRect().top;
            let elementVisible = 100;

            if(elementTop < windowHeight - elementVisible) {
                reveals[i].classList.add('active');
            }
        }
    }
</script>

</body>
</html>
