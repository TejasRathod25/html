# html
<!DOCTYPE html>
<html lang="en">
<head>
<meta charset="UTF-8">
<meta name="viewport" content="width=device-width, initial-scale=1.0">
<title>Hack Hamster | The Ultimate College Hackathon Engine</title>
<link rel="preconnect" href="https://fonts.googleapis.com">
<link href="https://fonts.googleapis.com/css2?family=Space+Grotesk:wght@400;500;600;700&family=JetBrains+Mono:wght@400;500;600&family=Inter:wght@400;500;600&display=swap" rel="stylesheet">
<style>
  :root{
    --ink-900:#303030;
    --white-100:#f5f5f5;
    --border-300:#dadada;
    --red-500:#e2454a;
    --pure:#ffffff;
  }
  *{margin:0;padding:0;box-sizing:border-box;}
  html{scroll-behavior:smooth;}
  body{
    background:var(--ink-900);
    color:var(--white-100);
    font-family:'Inter',sans-serif;
    line-height:1.5;
    overflow-x:hidden;
  }
  h1,h2,h3,h4{font-family:'Space Grotesk',sans-serif;color:var(--pure);letter-spacing:-0.02em;}
  .mono{font-family:'JetBrains Mono',monospace;}
  a{color:inherit;text-decoration:none;}
  .wrap{max-width:1180px;margin:0 auto;padding:0 32px;}
  ::selection{background:var(--red-500);color:var(--pure);}
  a:focus-visible,button:focus-visible{outline:2px solid var(--red-500);outline-offset:3px;border-radius:4px;}

  nav{
    position:sticky;top:0;z-index:100;
    background:rgba(48,48,48,0.85);
    backdrop-filter:blur(10px);
    border-bottom:1px solid rgba(218,218,218,0.12);
  }
  .nav-inner{display:flex;align-items:center;justify-content:space-between;padding:18px 32px;max-width:1180px;margin:0 auto;}
  .logo{display:flex;align-items:center;gap:10px;font-family:'Space Grotesk',sans-serif;font-weight:700;font-size:19px;color:var(--pure);}
  .logo-mark{
    width:34px;height:34px;border-radius:9px;
    background:var(--red-500);
    display:flex;align-items:center;justify-content:center;
    font-family:'JetBrains Mono',monospace;font-weight:600;font-size:15px;color:var(--pure);
    flex-shrink:0;
  }
  .logo span{color:var(--red-500);}
  .nav-links{display:flex;align-items:center;gap:34px;}
  .nav-links a{font-size:14.5px;color:var(--border-300);transition:color .2s;}
  .nav-links a:hover{color:var(--pure);}
  .nav-cta{display:flex;align-items:center;gap:16px;}
  .btn{
    display:inline-flex;align-items:center;gap:8px;
    padding:11px 22px;border-radius:8px;
    font-weight:600;font-size:14.5px;
    border:1px solid transparent;cursor:pointer;
    transition:transform .15s ease, background .2s, border-color .2s;
  }
  .btn:hover{transform:translateY(-1px);}
  .btn-primary{background:var(--red-500);color:var(--pure);}
  .btn-primary:hover{background:#ea5c61;}
  .btn-ghost{border-color:rgba(218,218,218,0.35);color:var(--white-100);}
  .btn-ghost:hover{border-color:var(--pure);}
  .btn-sm{padding:8px 16px;font-size:13.5px;}
  .nav-toggle{display:none;background:none;border:none;color:var(--pure);font-size:26px;cursor:pointer;}

  .hero{position:relative;padding:100px 0 120px;overflow:hidden;}
  .heat-grid{
    position:absolute;top:-40px;right:-60px;
    display:grid;grid-template-columns:repeat(18,13px);grid-auto-rows:13px;gap:4px;
    z-index:0;pointer-events:none;
    transform:rotate(-6deg);
  }
  .heat-cell{width:13px;height:13px;border-radius:3px;background:rgba(226,69,74,0.06);}
  .hero-grid{
    position:relative;z-index:1;
    display:grid;grid-template-columns:1.15fr 0.85fr;gap:64px;align-items:center;
  }
  .eyebrow{
    display:inline-flex;align-items:center;gap:8px;
    font-family:'JetBrains Mono',monospace;font-size:12.5px;letter-spacing:0.08em;text-transform:uppercase;
    color:var(--red-500);margin-bottom:22px;
  }
  .eyebrow::before{content:'';width:7px;height:7px;border-radius:50%;background:var(--red-500);}
  .hero h1{font-size:clamp(42px,5.6vw,68px);line-height:1.03;font-weight:700;margin-bottom:22px;}
  .hero h1 .accent{color:var(--red-500);}
  .hero p.lead{font-size:17.5px;color:var(--border-300);max-width:480px;margin-bottom:36px;}
  .hero-actions{display:flex;gap:16px;margin-bottom:56px;flex-wrap:wrap;}
  .trust-line{font-family:'JetBrains Mono',monospace;font-size:12.5px;color:var(--border-300);opacity:0.75;}
  .trust-line b{color:var(--white-100);font-weight:600;}

  .term-card{
    background:rgba(245,245,245,0.04);
    border:1px solid rgba(218,218,218,0.18);
    border-radius:16px;
    overflow:hidden;
    box-shadow:0 30px 60px -20px rgba(0,0,0,0.5);
  }
  .term-bar{
    display:flex;align-items:center;gap:7px;
    padding:12px 16px;border-bottom:1px solid rgba(218,218,218,0.12);
  }
  .term-dot{width:9px;height:9px;border-radius:50%;background:rgba(218,218,218,0.3);}
  .term-bar span{margin-left:8px;font-family:'JetBrains Mono',monospace;font-size:11.5px;color:var(--border-300);opacity:0.7;}
  .term-body{padding:24px;}
  .profile-top{display:flex;align-items:center;gap:14px;margin-bottom:18px;}
  .avatar{width:54px;height:54px;border-radius:12px;background:var(--red-500);flex-shrink:0;}
  .profile-name{font-weight:600;font-size:16.5px;color:var(--pure);}
  .profile-role{font-size:13px;color:var(--border-300);}
  .xp-pill{
    margin-left:auto;font-family:'JetBrains Mono',monospace;font-size:12px;font-weight:600;
    background:rgba(226,69,74,0.14);color:var(--red-500);
    padding:5px 10px;border-radius:20px;white-space:nowrap;
  }
  .profile-quote{font-size:14px;color:var(--border-300);margin-bottom:20px;border-left:2px solid var(--red-500);padding-left:12px;}
  .stat-row{display:grid;grid-template-columns:repeat(3,1fr);gap:10px;margin-bottom:18px;}
  .stat-box{background:rgba(245,245,245,0.03);border:1px solid rgba(218,218,218,0.1);border-radius:10px;padding:12px 8px;text-align:center;}
  .stat-box .num{font-family:'JetBrains Mono',monospace;font-weight:600;font-size:18px;color:var(--pure);}
  .stat-box .label{font-size:11px;color:var(--border-300);margin-top:2px;}
  .tag-row{display:flex;flex-wrap:wrap;gap:8px;}
  .tag{font-family:'JetBrains Mono',monospace;font-size:11.5px;background:rgba(245,245,245,0.06);border:1px solid rgba(218,218,218,0.14);color:var(--white-100);padding:5px 10px;border-radius:6px;}

  section{padding:96px 0;}
  .section-head{max-width:620px;margin-bottom:56px;}
  .eyebrow-alt{font-family:'JetBrains Mono',monospace;font-size:12px;letter-spacing:0.08em;text-transform:uppercase;color:var(--red-500);margin-bottom:14px;display:block;}
  .section-head h2{font-size:clamp(28px,3.4vw,40px);font-weight:700;margin-bottom:14px;}
  .section-head p{color:var(--border-300);font-size:16px;}
  .center{text-align:center;margin-left:auto;margin-right:auto;}

  .trusted{padding:44px 0;border-top:1px solid rgba(218,218,218,0.1);border-bottom:1px solid rgba(218,218,218,0.1);}
  .trusted-label{font-family:'JetBrains Mono',monospace;font-size:12px;color:var(--border-300);text-transform:uppercase;letter-spacing:0.08em;margin-bottom:22px;text-align:center;}
  .trusted-row{display:flex;justify-content:center;align-items:center;flex-wrap:wrap;gap:42px;}
  .trusted-row span{font-family:'Space Grotesk',sans-serif;font-weight:600;font-size:15px;color:var(--border-300);opacity:0.6;letter-spacing:0.03em;}

  .feature-panel{
    display:grid;grid-template-columns:0.9fr 1.1fr;gap:0;
    background:rgba(245,245,245,0.03);
    border:1px solid rgba(218,218,218,0.14);
    border-radius:18px;overflow:hidden;
  }
  .feature-left{padding:44px;border-right:1px solid rgba(218,218,218,0.12);}
  .role-pills{display:flex;flex-wrap:wrap;gap:10px;margin-top:26px;}
  .role-pill{
    font-size:13.5px;font-weight:500;padding:9px 16px;border-radius:8px;
    border:1px solid rgba(218,218,218,0.2);color:var(--border-300);cursor:pointer;transition:.2s;
  }
  .role-pill.active{background:var(--red-500);border-color:var(--red-500);color:var(--pure);}
  .feature-right{padding:44px;}
  .match-card{background:rgba(245,245,245,0.04);border:1px solid rgba(218,218,218,0.16);border-radius:14px;padding:22px;}
  .match-top{display:flex;align-items:center;gap:12px;}
  .match-avatar{width:46px;height:46px;border-radius:10px;background:var(--red-500);flex-shrink:0;}
  .match-name{font-weight:600;font-size:15px;color:var(--pure);}
  .match-sub{font-size:12.5px;color:var(--border-300);}
  .matched-tag{margin-left:auto;font-family:'JetBrains Mono',monospace;font-size:11px;background:rgba(226,69,74,0.16);color:var(--red-500);padding:4px 9px;border-radius:6px;}
  .match-quote{font-size:14px;color:var(--white-100);margin:18px 0;line-height:1.6;}

  .steps{display:grid;grid-template-columns:repeat(4,1fr);gap:28px;}
  .step{border-top:1px solid rgba(218,218,218,0.25);padding-top:20px;}
  .step-num{font-family:'JetBrains Mono',monospace;font-size:13px;color:var(--red-500);margin-bottom:14px;}
  .step h3{font-size:18px;margin-bottom:10px;}
  .step p{font-size:14px;color:var(--border-300);}

  .sprint-head{display:flex;justify-content:space-between;align-items:flex-end;margin-bottom:56px;}
  .sprint-grid{display:grid;grid-template-columns:repeat(3,1fr);gap:24px;}
  .sprint-card{
    border:1px solid rgba(218,218,218,0.14);border-radius:16px;overflow:hidden;
    background:rgba(245,245,245,0.03);
    display:flex;flex-direction:column;transition:transform .2s, border-color .2s;
  }
  .sprint-card:hover{transform:translateY(-4px);border-color:rgba(226,69,74,0.5);}
  .sprint-img{height:150px;background:linear-gradient(135deg, rgba(226,69,74,0.35), rgba(48,48,48,1));position:relative;}
  .sprint-source{
    position:absolute;top:14px;left:14px;
    font-family:'JetBrains Mono',monospace;font-size:11px;background:rgba(48,48,48,0.75);
    color:var(--white-100);padding:4px 10px;border-radius:20px;border:1px solid rgba(218,218,218,0.3);
  }
  .sprint-body{padding:22px;display:flex;flex-direction:column;flex:1;}
  .sprint-body h3{font-size:19px;margin-bottom:10px;}
  .sprint-body p{font-size:13.5px;color:var(--border-300);margin-bottom:20px;flex:1;}
  .sprint-meta{display:flex;justify-content:space-between;font-size:12.5px;margin-bottom:20px;border-top:1px solid rgba(218,218,218,0.12);padding-top:16px;}
  .sprint-meta .label{color:var(--border-300);display:block;margin-bottom:3px;}
  .sprint-meta .val{font-family:'JetBrains Mono',monospace;color:var(--pure);font-weight:600;}

  .test-grid{display:grid;grid-template-columns:repeat(3,1fr);gap:24px;}
  .test-card{border:1px solid rgba(218,218,218,0.14);border-radius:16px;padding:28px;background:rgba(245,245,245,0.03);}
  .test-card p{font-size:15px;color:var(--white-100);margin-bottom:24px;line-height:1.65;}
  .test-author{display:flex;align-items:center;gap:12px;}
  .test-avatar{width:38px;height:38px;border-radius:50%;background:var(--red-500);}
  .test-name{font-weight:600;font-size:14px;color:var(--pure);}
  .test-role{font-size:12.5px;color:var(--border-300);}

  .faq-list{max-width:760px;margin:0 auto;}
  .faq-item{border-bottom:1px solid rgba(218,218,218,0.16);}
  .faq-q{
    width:100%;text-align:left;background:none;border:none;color:var(--pure);
    font-family:'Space Grotesk',sans-serif;font-size:17px;font-weight:600;
    padding:22px 0;cursor:pointer;display:flex;justify-content:space-between;align-items:center;gap:20px;
  }
  .faq-q .plus{font-family:'JetBrains Mono',monospace;color:var(--red-500);font-size:20px;transition:transform .25s;flex-shrink:0;}
  .faq-item.open .plus{transform:rotate(45deg);}
  .faq-a{max-height:0;overflow:hidden;transition:max-height .3s ease;}
  .faq-a p{color:var(--border-300);font-size:14.5px;padding-bottom:22px;max-width:640px;}

  .final-cta{
    text-align:center;padding:90px 40px;border-radius:24px;
    background:linear-gradient(180deg, rgba(226,69,74,0.12), rgba(245,245,245,0.02));
    border:1px solid rgba(226,69,74,0.3);
    position:relative;overflow:hidden;
  }
  .final-cta h2{font-size:clamp(30px,4vw,44px);margin-bottom:16px;}
  .final-cta p{color:var(--border-300);margin-bottom:34px;font-size:16px;}

  footer{border-top:1px solid rgba(218,218,218,0.12);padding:48px 0 32px;}
  .foot-top{display:flex;justify-content:space-between;align-items:center;margin-bottom:32px;flex-wrap:wrap;gap:20px;}
  .foot-links{display:flex;gap:28px;flex-wrap:wrap;}
  .foot-links a{font-size:13.5px;color:var(--border-300);}
  .foot-links a:hover{color:var(--pure);}
  .foot-bottom{font-size:13px;color:var(--border-300);opacity:0.7;font-family:'JetBrains Mono',monospace;}

  @media (max-width:900px){
    .nav-links{display:none;}
    .nav-toggle{display:block;}
    .hero-grid{grid-template-columns:1fr;}
    .feature-panel{grid-template-columns:1fr;}
    .feature-left{border-right:none;border-bottom:1px solid rgba(218,218,218,0.12);}
    .steps{grid-template-columns:repeat(2,1fr);}
    .sprint-grid{grid-template-columns:1fr;}
    .test-grid{grid-template-columns:1fr;}
    .heat-grid{opacity:0.5;grid-template-columns:repeat(10,13px);}
  }
  @media (prefers-reduced-motion: reduce){
    html{scroll-behavior:auto;}
    *{transition:none !important;}
  }
</style>
</head>
<body>

<nav>
  <div class="nav-inner">
    <a href="#" class="logo"><span class="logo-mark">H</span>HACK<span>&nbsp;HAMSTER</span></a>
    <div class="nav-links">
      <a href="#matchmaking">Matchmaking</a>
      <a href="#how-it-works">How it works</a>
      <a href="#sprints">Sprints</a>
      <a href="#faq">FAQ</a>
    </div>
    <div class="nav-cta">
      <a href="#" class="btn btn-ghost btn-sm">Log In</a>
      <a href="#" class="btn btn-primary btn-sm">Sign Up</a>
    </div>
  </div>
</nav>

<header class="hero">
  <div class="heat-grid" id="heatGrid"></div>
  <div class="wrap hero-grid">
    <div>
      <span class="eyebrow">The Next‑Gen Hackathon Operating System</span>
      <h1>Code. Connect.<br><span class="accent">Conquer.</span></h1>
      <p class="lead">The ultimate college hackathon engine. Match teammates by verified tech stack, join active sprint rooms, sync GitHub stats, and win national hackathons.</p>
      <div class="hero-actions">
        <a href="#" class="btn btn-primary">Explore Hub</a>
        <a href="#" class="btn btn-ghost">Join as Hacker</a>
      </div>
      <div class="trust-line"><b>500+</b> hackers synced from IIT Bombay, BITS Pilani, COEP Pune, VIT Vellore &amp; DTU Delhi</div>
    </div>

    <div class="term-card">
      <div class="term-bar">
        <div class="term-dot"></div><div class="term-dot"></div><div class="term-dot"></div>
        <span>~/hackhamster/profile</span>
      </div>
      <div class="term-body">
        <div class="profile-top">
          <div class="avatar"></div>
          <div>
            <div class="profile-name">Aarav Verma</div>
            <div class="profile-role">Fullstack Specialist</div>
          </div>
          <div class="xp-pill">540 XP</div>
        </div>
        <div class="profile-quote">Building Web3 hackathon matching engines. Synced for SIH 2026. Let's build together.</div>
        <div class="stat-row">
          <div class="stat-box"><div class="num">412</div><div class="label mono">Commits</div></div>
          <div class="stat-box"><div class="num">18</div><div class="label mono">Repos</div></div>
          <div class="stat-box"><div class="num">34</div><div class="label mono">PRs</div></div>
        </div>
        <div class="tag-row">
          <span class="tag">React</span><span class="tag">Next.js</span><span class="tag">TypeScript</span><span class="tag">Redis</span>
        </div>
      </div>
    </div>
  </div>
</header>

<div class="wrap trusted">
  <div class="trusted-label mono">Trusted by 500+ hackers across top tech institutes</div>
  <div class="trusted-row">
    <span>IIT BOMBAY</span><span>BITS PILANI</span><span>COEP PUNE</span><span>VIT VELLORE</span><span>DTU DELHI</span><span>PICT PUNE</span>
  </div>
</div>

<section id="matchmaking" class="wrap">
  <div class="section-head">
    <span class="eyebrow-alt">Matchmaking Algorithm</span>
    <h2>Instant Stack Matching</h2>
    <p>Filter prospective teammates by core role. Verify their reputation score, synced GitHub PRs, and specialized skillsets in real-time.</p>
  </div>
  <div class="feature-panel">
    <div class="feature-left">
      <h3>Filter by role</h3>
      <p style="color:var(--border-300);font-size:14.5px;margin-top:10px;">Every candidate is ranked by verified activity, not a self-reported resume.</p>
      <div class="role-pills">
        <div class="role-pill active">Frontend</div>
        <div class="role-pill">Backend</div>
        <div class="role-pill">AI/ML</div>
        <div class="role-pill">DevOps</div>
      </div>
    </div>
    <div class="feature-right">
      <div class="match-card">
        <div class="match-top">
          <div class="match-avatar"></div>
          <div>
            <div class="match-name">Aarav Verma</div>
            <div class="match-sub">PICT Pune · 540 XP</div>
          </div>
          <div class="matched-tag mono">MATCHED</div>
        </div>
        <div class="match-quote">"Crafting beautiful interactive frontends. Looking for a solid Backend engineer to join a SIH 2026 team."</div>
        <div class="tag-row">
          <span class="tag">React</span><span class="tag">Next.js</span><span class="tag">TypeScript</span><span class="tag">Tailwind CSS</span>
        </div>
      </div>
    </div>
  </div>
</section>

<section id="how-it-works" class="wrap">
  <div class="section-head">
    <span class="eyebrow-alt">Four Streamlined Steps</span>
    <h2>How it works</h2>
    <p>Scale your sprint workflow from idea to credential.</p>
  </div>
  <div class="steps">
    <div class="step">
      <div class="step-num">01</div>
      <h3>Sync Profile</h3>
      <p>Connect your GitHub account. Auto-calculate your developer rating points from merged PRs and active repositories.</p>
    </div>
    <div class="step">
      <div class="step-num">02</div>
      <h3>Match Partners</h3>
      <p>Browse the candidate directory. Filter by verified specializations and invite them into team rooms.</p>
    </div>
    <div class="step">
      <div class="step-num">03</div>
      <h3>Register &amp; Build</h3>
      <p>Explore consolidated national hackathons. Apply directly using structured registration credentials.</p>
    </div>
    <div class="step">
      <div class="step-num">04</div>
      <h3>Claim Credentials</h3>
      <p>Submit round deliverables. Earn secure digital certificates with unique validation hashes upon completion.</p>
    </div>
  </div>
</section>

<section id="sprints" class="wrap">
  <div class="sprint-head">
    <div class="section-head" style="margin-bottom:0;">
      <span class="eyebrow-alt">Curated National Sprints</span>
      <h2>Featured Sprints</h2>
    </div>
    <a href="#" class="btn btn-ghost btn-sm">Browse All Events</a>
  </div>
  <div class="sprint-grid">
    <div class="sprint-card">
      <div class="sprint-img"><span class="sprint-source mono">SIH Portal</span></div>
      <div class="sprint-body">
        <h3>Smart India Hackathon 2026</h3>
        <p>National level initiative to provide students with a platform to solve pressing problems of daily lives.</p>
        <div class="sprint-meta">
          <div><span class="label">Prize Pool</span><span class="val">₹15,00,000</span></div>
          <div><span class="label">Location</span><span class="val">New Delhi</span></div>
        </div>
        <a href="#" class="btn btn-primary btn-sm" style="justify-content:center;">Register Team</a>
      </div>
    </div>
    <div class="sprint-card">
      <div class="sprint-img"><span class="sprint-source mono">Unstop</span></div>
      <div class="sprint-body">
        <h3>TATA Crucible Corporate Hack</h3>
        <p>Bring your best solutions for real-world enterprise engineering problems sponsored by TATA Group.</p>
        <div class="sprint-meta">
          <div><span class="label">Prize Pool</span><span class="val">₹5,00,000</span></div>
          <div><span class="label">Location</span><span class="val">Mumbai, Hybrid</span></div>
        </div>
        <a href="#" class="btn btn-primary btn-sm" style="justify-content:center;">Register Team</a>
      </div>
    </div>
    <div class="sprint-card">
      <div class="sprint-img"><span class="sprint-source mono">Devfolio</span></div>
      <div class="sprint-body">
        <h3>Devfolio Winter Sprint 2026</h3>
        <p>Collaborative building event focused on public goods, web3 rails, and open-source infrastructure.</p>
        <div class="sprint-meta">
          <div><span class="label">Prize Pool</span><span class="val">₹3,50,000</span></div>
          <div><span class="label">Location</span><span class="val">Bengaluru</span></div>
        </div>
        <a href="#" class="btn btn-primary btn-sm" style="justify-content:center;">Register Team</a>
      </div>
    </div>
  </div>
</section>

<section class="wrap">
  <div class="section-head center">
    <span class="eyebrow-alt">Loved by Hackers</span>
    <h2>What builders are saying</h2>
  </div>
  <div class="test-grid">
    <div class="test-card">
      <p>"Found my SIH team in 12 hours. Synced GitHub PRs eliminated all the useless introductory small talk."</p>
      <div class="test-author">
        <div class="test-avatar"></div>
        <div>
          <div class="test-name">Abhinav Kurisetti</div>
          <div class="test-role">Fullstack Developer · COEP Pune</div>
        </div>
      </div>
    </div>
    <div class="test-card">
      <p>"The team builder room system is clean. Exact round timing and round-by-round deliverable submission changed everything."</p>
      <div class="test-author">
        <div class="test-avatar"></div>
        <div>
          <div class="test-name">Ananya Iyer</div>
          <div class="test-role">AI Lead · SRM Chennai</div>
        </div>
      </div>
    </div>
    <div class="test-card">
      <p>"The scraper aggregates Devfolio and Unstop seamlessly. Redis caching makes loading instantaneous."</p>
      <div class="test-author">
        <div class="test-avatar"></div>
        <div>
          <div class="test-name">Kabir Singh</div>
          <div class="test-role">Database Architect · BITS Pilani</div>
        </div>
      </div>
    </div>
  </div>
</section>

<section id="faq" class="wrap">
  <div class="section-head center">
    <span class="eyebrow-alt">Frequently Asked Questions</span>
    <h2>Clear answers</h2>
    <p>Technical parameters, credentials, and profile specifications.</p>
  </div>
  <div class="faq-list">
    <div class="faq-item">
      <button class="faq-q">How does the GitHub XP synchronization work?<span class="plus">+</span></button>
      <div class="faq-a"><p>Connecting your GitHub account lets Hack Hamster read your merged PRs and active repositories, then converts that history into an XP score used across matchmaking and leaderboards.</p></div>
    </div>
    <div class="faq-item">
      <button class="faq-q">Are the digital certificates secure?<span class="plus">+</span></button>
      <div class="faq-a"><p>Every certificate is issued with a unique validation hash, so organizers and recruiters can confirm it was earned on the platform rather than self-issued.</p></div>
    </div>
    <div class="faq-item">
      <button class="faq-q">Can I form a team with members from different colleges?<span class="plus">+</span></button>
      <div class="faq-a"><p>Yes. Team rooms aren't restricted by institute — you can invite any matched candidate on the platform regardless of where they study.</p></div>
    </div>
    <div class="faq-item">
      <button class="faq-q">How often is the hackathon feed updated?<span class="plus">+</span></button>
      <div class="faq-a"><p>Listings are pulled continuously from sources like Devfolio and Unstop and cached for fast loading, so the feed stays current without manual refreshes.</p></div>
    </div>
  </div>
</section>

<section class="wrap">
  <div class="final-cta">
    <h2>Ready to conquer your next sprint?</h2>
    <p>Start building today. Sync your GitHub contributions repository and join active teammate rooms in under 60 seconds.</p>
    <a href="#" class="btn btn-primary">Get Started Now</a>
  </div>
</section>

<footer class="wrap">
  <div class="foot-top">
    <a href="#" class="logo"><span class="logo-mark">H</span>HACK<span>&nbsp;HAMSTER</span></a>
    <div class="foot-links">
      <a href="#">Privacy Policy</a>
      <a href="#">Terms of Service</a>
      <a href="#">Cookie Policy</a>
    </div>
  </div>
  <div class="foot-bottom">© 2026 Hack Hamster. Built for hackathons.</div>
</footer>

<script>
  const grid = document.getElementById('heatGrid');
  const cols = 18, rows = 10;
  for(let i=0;i<cols*rows;i++){
    const cell = document.createElement('div');
    cell.className = 'heat-cell';
    const r = Math.random();
    let opacity = 0.05;
    if(r > 0.85) opacity = 0.55;
    else if(r > 0.7) opacity = 0.32;
    else if(r > 0.55) opacity = 0.16;
    cell.style.background = `rgba(226,69,74,${opacity})`;
    grid.appendChild(cell);
  }

  document.querySelectorAll('.role-pill').forEach(p=>{
    p.addEventListener('click', ()=>{
      document.querySelectorAll('.role-pill').forEach(x=>x.classList.remove('active'));
      p.classList.add('active');
    });
  });

  document.querySelectorAll('.faq-item').forEach(item=>{
    const q = item.querySelector('.faq-q');
    const a = item.querySelector('.faq-a');
    q.addEventListener('click', ()=>{
      const isOpen = item.classList.contains('open');
      document.querySelectorAll('.faq-item').forEach(i=>{
        i.classList.remove('open');
        i.querySelector('.faq-a').style.maxHeight = null;
      });
      if(!isOpen){
        item.classList.add('open');
        a.style.maxHeight = a.scrollHeight + 'px';
      }
    });
  });
</script>

</body>
</html>
