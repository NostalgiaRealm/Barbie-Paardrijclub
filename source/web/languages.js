// These translations cover the port's own UI. Original menus, scenes and
// voices are read from the selected disc, as are the native RT_STRING entries.
const editions = ['nl', 'en', 'fr', 'es'];
const titles = ['Barbie Paardrijclub', 'Barbie Riding Club', 'Barbie Aventures Équestres', 'Barbie Aventuras a Caballo'];
const key = 'barbiepaardrijclub.language';
function language() {
  const request = new URLSearchParams(location.search).get('lang');
  if (editions.includes(request)) return request;
  try {
    const saved = localStorage.getItem(key);
    if (editions.includes(saved)) return saved;
  } catch { /* The Dutch edition is the original default. */ }
  return 'nl';
}
export const edition = typeof document === 'object' && typeof location === 'object' ? language() : 'nl';
const index = editions.indexOf(edition);
export const title = titles[index];
export const suffix = edition === 'nl' ? '' : '.' + edition;
const translations = new Map([
  ["Het spel is gestopt.", ["The game stopped.", "Le jeu s’est arrêté.", "El juego se ha detenido."]],
  ["Starten mislukt.", ["The game could not start.", "Impossible de démarrer le jeu.", "No se pudo iniciar el juego."]],
  ["Wissen mislukt.", ["Unable to delete saves.", "Impossible de supprimer les sauvegardes.", "No se pudieron borrar las partidas."]],
  ["Downloaden mislukt.", ["Download failed.", "Échec du téléchargement.", "No se pudo descargar la copia."]],
  ["Terugzetten mislukt.", ["Unable to restore the backup.", "Impossible de restaurer la sauvegarde.", "No se pudo restaurar la copia."]],
  ["Dit bestand is te groot.", ["This file is too large.", "Ce fichier est trop volumineux.", "El archivo es demasiado grande."]],
  ["Ongeldig opgeslagen bestand.", ["Invalid saved file.", "Fichier de sauvegarde incorrect.", "Archivo de partida no válido."]],
  ["Ongeldige spelinstellingen.", ["Invalid game settings.", "Réglages du jeu incorrects.", "Ajustes de juego no válidos."]],
  ['Barbie Paardrijclub', titles.slice(1)],
  ['Kies je taal', ['Choose your language','Choisis ta langue','Elige tu idioma']],
  ['Elke taal heeft eigen opgeslagen spellen.', ['Each language has its own saved games.', 'Chaque langue possède ses propres sauvegardes.', 'Cada idioma tiene sus propias partidas guardadas.']],
  ['De muis blijft in het spel. Druk op Esc om te pauzeren en de muis vrij te geven.', ['The game captures the mouse. Press Esc to pause and release it.', 'Le pointeur reste dans le jeu. Appuie sur Échap pour faire une pause et le libérer.', 'El cursor se mantiene dentro del juego. Pulsa Esc para pausar y liberarlo.']],
  ['Spelen',['Play','Jouer','Jugar']],
  ['Opnieuw spelen',['Play again','Rejouer','Volver a jugar']],
  ['Opnieuw starten',['Restart','Redémarrer','Reiniciar']],
  ['Gepauzeerd',['Paused','En pause','En pausa']],
  ['Verder spelen',['Resume','Reprendre','Continuar']],
  ['Browserbediening',['Game controls','Commandes du jeu','Controles del juego']],
  ['Naam typen',['Type a name','Saisir un nom','Escribir un nombre']],
  ['Naam typen…',['Type a name…','Saisir un nom…','Escribir un nombre…']],
  ['Aanwijzen zonder te klikken',['Point without clicking','Pointer sans cliquer','Señalar sin hacer clic']],
  ['Geluid aan of uit',['Toggle sound','Activer ou couper le son','Activar o desactivar el sonido']],
  ['Volledig scherm',['Fullscreen','Plein écran','Pantalla completa']],
  ['Instellingen',['Settings','Paramètres','Ajustes']],
  ['Knop Overslaan tonen',['Show Skip button','Afficher le bouton Passer','Mostrar el botón Saltar']],
  ['Browserinstellingen',['Game settings','Paramètres du jeu','Ajustes del juego']],
  ['Resolutie',['Resolution','Résolution','Resolución']],
  ['Auto (hele venster)',['Auto (full window)','Auto (fenêtre entière)','Automático (toda la ventana)']],
  ['640 × 480 (oorspronkelijk)',['640 × 480 (original)','640 × 480 (origine)','640 × 480 (original)']],
  ['Beeldschaal',['Render scale','Échelle de rendu','Escala de imagen']],
  ['Vergroting',['Image scaling','Agrandissement','Ampliación']],
  ['Scherpe pixels',['Sharp pixels','Pixels nets','Píxeles nítidos']],
  ['Vloeiend',['Smooth','Lissage','Suavizado']],
  ['Volume',['Volume','Volume','Volumen']],
  ['FPS-teller tonen',['Show FPS counter','Afficher le compteur d’IPS','Mostrar contador de FPS']],
  ['Aanraken wijst aan zonder te klikken',['Touch to point without clicking','Toucher pour pointer sans cliquer','Tocar para señalar sin hacer clic']],
  ['Aanwijzersnelheid controller',['Controller pointer speed','Vitesse du pointeur de la manette','Velocidad del cursor del mando']],
  ['Voortgang downloaden',['Export saves','Exporter les sauvegardes','Exportar partidas']],
  ['Voortgang terugzetten',['Import saves','Importer les sauvegardes','Importar partidas']],
  ['Spelhulp',['Help','Aide','Ayuda']],
  ['Voortgang wissen',['Clear saves','Effacer les sauvegardes','Borrar partidas']],
  ['Sluiten',['Close','Fermer','Cerrar']],
  ['Oorspronkelijke Nederlandse handleiding openen',['Original Dutch manual','Manuel d’origine en néerlandais','Manual original en neerlandés']],
  ['↑ Sneller',['↑ Faster','↑ Accélérer','↑ Más rápido']],
  ['↓ Langzamer',['↓ Slower','↓ Ralentir','↓ Más lento']],
  ['Sneller rijden',['Ride faster','Accélérer','Acelerar']],
  ['Langzamer rijden',['Ride slower','Ralentir','Reducir la velocidad']],
  ['Spring',['Jump','Sauter','Saltar']],
  ['Springen — laat los om te springen',['Release to jump','Relâche pour sauter','Suelta para saltar']],
  ['Stop / ga',['Stop / go','Arrêt / départ','Parar / seguir']],
  ['Stoppen of verdergaan op het ruiterpad (spatie)',['Stop or resume on the trail (Space)','Arrêt ou départ sur le sentier (espace)','Parar o seguir en el sendero (espacio)']],
  ['Links sturen',['Turn left','Tourner à gauche','Girar a la izquierda']],
  ['Rechts sturen',['Turn right','Tourner à droite','Girar a la derecha']],
  ['Bediening',['Controls','Commandes','Controles']],
  ['Automatisch (aanraken)',['Automatic (touch)','Auto (tactile)','Automático (táctil)']],
  ['Aanwijzer / muis',['Pointer / mouse','Pointeur / souris','Cursor / ratón']],
  ['Rijden met knoppen',['Riding buttons','Boutons d’équitation','Botones para montar']],
  ['Bij aanraken verschijnen de rijknoppen vanzelf tijdens het rijden. Tik voor een kleine verandering of houd Sneller of Langzamer vast. Laat Spring los om te springen. Op het ruiterpad kun je ook sturen en stoppen.', [
    'Tap or hold Faster or Slower to change speed. Release Jump to jump. On trails you can also turn and stop.',
    'Touche Accélérer ou Ralentir brièvement ou en continu. Relâche Sauter pour sauter. Sur les sentiers, tu peux aussi tourner et t’arrêter.',
    'Toca o mantén pulsado Más rápido o Más lento. Suelta Saltar para saltar. En los senderos también puedes girar y parar.']],
  ['Met een controller stuur je met de linker stick of de richtingsknoppen. L1 en R1 regelen de snelheid. Gebruik A/✕ om te springen en X/□ om te stoppen of verder te gaan.', [
    'Steer with the left stick or D-pad. L1 and R1 change speed. A/✕ jumps and X/□ stops or resumes.',
    'Dirige avec le stick gauche ou la croix. L1 et R1 règlent la vitesse. A/✕ pour sauter et X/□ pour arrêter ou repartir.',
    'Gira con el stick izquierdo o la cruceta. L1 y R1 controlan la velocidad. A/✕ para saltar y X/□ para parar o seguir.']],
  ['Stop',['Stop','Arrêt','Parar']], ['Verder',['Go','Repartir','Seguir']],
  ['Verder rijden',['Resume riding','Repartir','Seguir montando']],
  ['Stoppen op het ruiterpad',['Stop on the trail','Arrêt sur le sentier','Parar en el sendero']],
  ['Tik op het huisje om verder te gaan',['Tap the house to continue','Touche la maison pour continuer','Toca la casa para continuar']],
  ['Tik op het kaartje om je naam te typen',['Tap the card to enter your name','Touche la carte pour saisir ton nom','Toca la tarjeta para escribir tu nombre']],
  ['Naam clublid',['Rider name','Nom du membre','Nombre del miembro']],
  ['Klaar',['Done','Valider','Listo']],
  ['Vul je naam in.',['Enter your name.','Saisis ton nom.','Escribe tu nombre.']],
  ['Kies een naam van maximaal 12 tekens.',['Use up to 12 characters.','Utilise 12 caractères maximum.','Usa un máximo de 12 caracteres.']],
  ['Kies eerst een nieuw naamkaartje.',['Select a new name card first.','Choisis une nouvelle carte.','Elige primero una tarjeta nueva.']],
  ['Gebruik letters zonder accenten, cijfers en spaties.',['Use unaccented letters, numbers and spaces.','Utilise des lettres sans accent, des chiffres et des espaces.','Usa letras sin acentos, números y espacios.']],
  ['Je naam past niet op het kaartje. Kies een kortere naam.',['Please choose a shorter name.','Choisis un nom plus court.','Elige un nombre más corto.']],
  ['Ja',['Yes','Oui','Sí']], ['Nee',['No','Non','No']], ['Annuleren',['Cancel','Annuler','Cancelar']],
  ['Afbreken',['Abort','Abandonner','Interrumpir']], ['Opnieuw',['Retry','Réessayer','Reintentar']], ['Negeren',['Ignore','Ignorer','Ignorar']],
  ['Klik op Verder spelen om de muis weer vast te zetten.',['Click Resume to capture the mouse again.','Clique sur Reprendre pour récupérer le pointeur.','Pulsa Continuar para volver a capturar el ratón.']],
  ['De muis is vrij. Klik op Verder spelen en sta muisvergrendeling toe.', ['Click Resume and allow mouse capture.','Clique sur Reprendre et autorise la capture du pointeur.','Pulsa Continuar y permite la captura del ratón.']],
  ['Deze browser kan de muis niet vastzetten. Gebruik een browser met muisvergrendeling of de desktopversie.', ['Use a browser with mouse capture or the desktop version.', 'Utilise un navigateur avec capture du pointeur ou la version de bureau.', 'Usa un navegador que permita capturar el ratón o la versión de escritorio.']],
  ['Spel starten…',['Starting game…','Démarrage…','Iniciando el juego…']],
  ['Het oorspronkelijke spel laden…',['Loading game…','Chargement du jeu…','Cargando el juego…']],
  ['Spelgegevens laden…',['Loading game files…','Chargement des fichiers…','Cargando archivos…']],
  ['Het spel is afgesloten.',['Game closed.','Jeu fermé.','Juego cerrado.']],
  ['Even wachten op de server…',['Waiting for the server…','En attente du serveur…','Esperando al servidor…']],
  ['Laden mislukt. Probeer het opnieuw.',['Unable to load. Please retry.','Échec du chargement. Réessaie.','No se pudo cargar. Vuelve a intentarlo.']],
  ['Afdrukken mislukt. Controleer je printer en probeer het opnieuw.', ['Printing failed. Check your printer and try again.','Échec de l’impression. Vérifie ton imprimante et réessaie.','No se pudo imprimir. Comprueba la impresora e inténtalo de nuevo.']],
  ['Alle opgeslagen voortgang van Barbie Paardrijclub in deze browser wissen? Download eerst een kopie als je die wilt bewaren.', ['Delete all saves in this language? Export a copy first to keep them.', 'Effacer les sauvegardes de cette langue ? Exporte une copie pour les conserver.', '¿Borrar las partidas en este idioma? Exporta antes una copia si quieres conservarlas.']],
  ['De opgeslagen voortgang vervangen door deze kopie? De pagina wordt daarna herladen.', ['Replace your saves with this backup and reload?', 'Remplacer les sauvegardes par cette copie et recharger la page ?', '¿Reemplazar las partidas por esta copia y recargar la página?']],
  ['Geen geldig voortgangsbestand voor dit spel.',['Invalid save file for this edition.','Sauvegarde incompatible avec cette édition.','Partida incompatible con esta edición.']],
  ['De geluidsuitvoer is gestopt. Herlaad de pagina om opnieuw te spelen.', ['Audio stopped. Reload the page to play again.', 'Le son a été interrompu. Recharge la page pour rejouer.', 'El audio se ha detenido. Vuelve a cargar la página para jugar.']],
  ['Deze browser kon je voortgang niet bewaren. Maak ruimte vrij in de browseropslag voordat je verder speelt.', ['Save failed. Free up storage before continuing.', 'Échec de la sauvegarde. Libère de l’espace avant de continuer.', 'Error al guardar. Libera espacio antes de continuar.']],
  ['Kan niet starten',['Unable to start','Démarrage impossible','No se puede iniciar']],
  ['Deze browser kan de game hier niet starten. Open de beveiligde gamepagina opnieuw.', ['Reopen the secure game page to play.', 'Rouvre la page sécurisée du jeu.', 'Vuelve a abrir la página segura del juego.']],
]);

export function tr(value) {
  return index ? translations.get(value)?.[index-1] ?? value : value;
}

// Reload only the launcher. Each edition has its own game configuration,
// help, storage handles and (in Electron) application menus.
export function chooseLanguage(code) {
  if (!editions.includes(code)) return;
  try { localStorage.setItem(key, code); } catch { /* The URL works without storage. */ }
  if (code === edition) return;
  const target = new URL(location.href);
  target.searchParams.set('lang', code);
  location.replace(target);
}

export function localizePage() {
  document.documentElement.lang = edition;
  document.title = title;
  document.querySelector('#help h2').textContent = title + ' · ' + tr('Spelhulp');
  if (!index) return;
  for (const el of document.querySelectorAll('#app, #app *')) {
    for (const attr of ['title','aria-label','placeholder']) {
      if (el.hasAttribute(attr)) el.setAttribute(attr, tr(el.getAttribute(attr)));
    }
    for (const node of el.childNodes) {
      if (node.nodeType !== Node.TEXT_NODE) continue;
      const label = node.data.trim();
      if (label && translations.has(label)) node.data = node.data.replace(label, tr(label));
    }
  }
}
