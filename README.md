# Smart Campus Navigator – Emerson University Multan

A GitHub Pages-ready student project built with HTML, CSS and JavaScript.

## Files
- `index.html` – Home page and Explore Campus interface
- `style.css` – Responsive navy, gold and white design
- `script.js` – Search, filters, location details and route selection
- `campus_data.json` – Campus directory data
- `navigator.cpp` – Optional C++ route-graph example for viva / future backend work
- `assets/emerson-main-building.jpg` – User-provided Emerson University building photo

## Run locally
Open `index.html` using a local development server (recommended), or publish the folder using GitHub Pages.

## Publish on GitHub
1. Extract the ZIP file.
2. Upload the contents of this folder to the root of your GitHub repository.
3. In GitHub, open **Settings → Pages**.
4. Select the `main` branch and `/ (root)` folder, then save.
5. Wait for GitHub Pages to publish the site.

## Important data and route notes
- Staff-sheet details are prioritized and each entry shows its source and status.
- Older Google-collected workbook entries are marked **Needs staff confirmation**.
- Blank fields in the staff sheets have not been filled by guessing.
- The map is embedded inside the website and does not redirect users to the Google Maps app.
- The university campus location is based on the HEC listing. Exact coordinates for each building, entrance, room and campus place have not yet been supplied or verified. Therefore, exact internal walking distance, time and room-to-room route are not invented. Add verified coordinates to each location in `campus_data.json` before enabling exact route calculations.
- Ramp and wheelchair-route details remain **Not Confirmed** until checked on campus.

## Google Maps / GitHub Pages note
The embedded map uses a Google Maps search embed and works without exposing an API key. Advanced Google Routes / Distance Matrix calculations require a Google Maps Platform API key and billing configuration. GitHub Pages is a static host and cannot run a C++ server process. `navigator.cpp` is included as a simple C++ route-graph example for the project/viva; the published website itself runs with HTML, CSS and JavaScript.

## Data source notes
- Staff collection sheets: Fatima, Areeba, Tehreem and Neelam (uploaded by the user).
- Older workbook: `Smart Campus Navigator Data.xlsx` (user-provided; treated as unverified where it conflicts with or exceeds staff-confirmed details).
- Public university address and campus map reference: Higher Education Commission listing.
- Official university website used to cross-check department names only.
