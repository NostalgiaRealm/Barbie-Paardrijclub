import { APP_NAME } from './runtime.mjs';

const locales = {
  nl: {
    game: 'Spel', about: 'Over ' + APP_NAME, quit: 'Afsluiten', services: 'Voorzieningen',
    hide: 'Verberg ' + APP_NAME, hideOthers: 'Verberg andere', showAll: 'Toon alles',
    edit: 'Bewerken', undo: 'Ongedaan maken', redo: 'Opnieuw', cut: 'Knippen',
    copy: 'Kopiëren', paste: 'Plakken', selectAll: 'Alles selecteren',
    view: 'Beeld', fullscreen: 'Volledig scherm', help: 'Help', window: 'Venster',
    manual: 'Oorspronkelijke handleiding', manualError: 'De handleiding kon niet worden geopend.',
    save: 'Bestand bewaren', close: 'Het spel is nog niet afgesloten.',
    detail: 'Ga terug om een vraag in het spel te beantwoorden of gebruik Stoppen in het spel. Bij direct afsluiten kunnen nog niet opgeslagen wijzigingen verloren gaan.',
    back: 'Terug naar het spel', forceQuit: 'Direct afsluiten',
  },
  en: {
    game: 'Game', about: 'About ' + APP_NAME, quit: 'Quit', services: 'Services',
    hide: 'Hide ' + APP_NAME, hideOthers: 'Hide Others', showAll: 'Show All',
    edit: 'Edit', undo: 'Undo', redo: 'Redo', cut: 'Cut', copy: 'Copy', paste: 'Paste',
    selectAll: 'Select All', view: 'View', fullscreen: 'Full Screen', help: 'Help', window: 'Window',
    manual: 'Original Dutch manual', manualError: 'The manual could not be opened.',
    save: 'Save file', close: 'The game is still running.',
    detail: 'Return to answer a question or quit from inside the game. Quitting now may lose unsaved changes.',
    back: 'Return to game', forceQuit: 'Quit now',
  },
  fr: {
    game: 'Jeu', about: 'À propos de ' + APP_NAME, quit: 'Quitter', services: 'Services',
    hide: 'Masquer ' + APP_NAME, hideOthers: 'Masquer les autres', showAll: 'Tout afficher',
    edit: 'Édition', undo: 'Annuler', redo: 'Rétablir', cut: 'Couper', copy: 'Copier', paste: 'Coller',
    selectAll: 'Tout sélectionner', view: 'Affichage', fullscreen: 'Plein écran', help: 'Aide', window: 'Fenêtre',
    manual: 'Manuel original en néerlandais', manualError: 'Impossible d’ouvrir le manuel.',
    save: 'Enregistrer le fichier', close: 'Le jeu est toujours en cours.',
    detail: 'Revenez au jeu pour répondre à une question ou pour quitter depuis le jeu. Si vous quittez maintenant, les changements non enregistrés risquent d’être perdus.',
    back: 'Revenir au jeu', forceQuit: 'Quitter maintenant',
  },
  es: {
    game: 'Juego', about: 'Acerca de ' + APP_NAME, quit: 'Salir', services: 'Servicios',
    hide: 'Ocultar ' + APP_NAME, hideOthers: 'Ocultar los demás', showAll: 'Mostrar todo',
    edit: 'Edición', undo: 'Deshacer', redo: 'Rehacer', cut: 'Cortar', copy: 'Copiar', paste: 'Pegar',
    selectAll: 'Seleccionar todo', view: 'Ver', fullscreen: 'Pantalla completa', help: 'Ayuda', window: 'Ventana',
    manual: 'Manual original en neerlandés', manualError: 'No se ha podido abrir el manual.',
    save: 'Guardar archivo', close: 'El juego sigue en marcha.',
    detail: 'Vuelve al juego para responder a una pregunta o salir desde el propio juego. Si sales ahora, podrías perder los cambios sin guardar.',
    back: 'Volver al juego', forceQuit: 'Salir ahora',
  },
};

export function desktopText(language) {
  const key = typeof language === 'string' ? language.toLowerCase().split('-')[0] : '';
  return Object.hasOwn(locales, key) ? locales[key] : locales.nl;
}

export const editionCodes = Object.freeze(Object.keys(locales));
