
/* ==== FUN_1000_0000 @ 1000:0000 ==== 
 * signature: undefined __cdecl16far FUN_1000_0000(void)
 * body: 1000:0000-1000:005a
 * note: Title:  Extract Device Node current configuration information. Format: New Executable (NE) Windows CRC:    00000000  Program Entry Point (CS:IP):   0003:0054 Initial Stack Pointer (SS:SP): 0000:0000 Auto Data Segment Index:       0005 Initial Heap Size:             1400 Initial Stack Size:            0000 Minimum Code Swap Size:        0000  Linker Version:  5.60 Target OS:       Windows Windows Version: 4.0  Program Flags:     01         Single Data Application Flags: 83         Windows P.M. API         Library Module Other Flags:       08 
 */

/* Title:  Extract Device Node current configuration information.
   Format: New Executable (NE) Windows
   CRC:    00000000
   
   Program Entry Point (CS:IP):   0003:0054
   Initial Stack Pointer (SS:SP): 0000:0000
   Auto Data Segment Index:       0005
   Initial Heap Size:             1400
   Initial Stack Size:            0000
   Minimum Code Swap Size:        0000
   
   Linker Version:  5.60
   Target OS:       Windows
   Windows Version: 4.0
   
   Program Flags:     01
           Single Data
   Application Flags: 83
           Windows P.M. API
           Library Module
   Other Flags:       08
    */

int __cdecl16far FUN_1000_0000(void)

{
  code *pcVar1;
  
                    /* Segment:    1
                       Offset:     00000400
                       Length:     04ae
                       Min Alloc:  04ae
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  if ((DAT_1020_0010 == 0) && (DAT_1020_0012 == 0)) {
    pcVar1 = (code *)swi(0x2f);
    (*pcVar1)();
    DAT_1020_0012 = 0;
    DAT_1020_0010 = 0;
  }
  return DAT_1020_0010;
}


