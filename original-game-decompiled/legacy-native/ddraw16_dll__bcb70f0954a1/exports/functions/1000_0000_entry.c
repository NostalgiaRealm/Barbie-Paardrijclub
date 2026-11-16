
/* ==== entry @ 1000:0000 ==== 
 * signature: undefined __cdecl16far entry(void)
 * body: 1000:0000-1000:0015
 * note: Title:  ddraw16:DirectDraw 1.0 Format: New Executable (NE) Windows CRC:    00000000  Program Entry Point (CS:IP):   0001:0000 Initial Stack Pointer (SS:SP): 0000:0000 Auto Data Segment Index:       000d Initial Heap Size:             1000 Initial Stack Size:            0000 Minimum Code Swap Size:        0000  Linker Version:  5.60 Target OS:       Windows Windows Version: 4.0  Program Flags:     01         Single Data Application Flags: 83         Windows P.M. API         Library Module Other Flags:       08 
 */

/* Title:  ddraw16:DirectDraw 1.0
   Format: New Executable (NE) Windows
   CRC:    00000000
   
   Program Entry Point (CS:IP):   0001:0000
   Initial Stack Pointer (SS:SP): 0000:0000
   Auto Data Segment Index:       000d
   Initial Heap Size:             1000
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

void __cdecl16far entry(void)

{
  int in_CX;
  undefined2 unaff_SI;
  undefined2 unaff_ES;
  undefined2 unaff_CS;
  undefined2 in_stack_0000fff6;
  
                    /* Segment:    1
                       Offset:     00000240
                       Length:     02ad
                       Min Alloc:  02ad
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  if (in_CX != 0) {
    in_stack_0000fff6 = 0;
    LOCALINIT(unaff_CS,in_CX,0);
  }
  FUN_1030_0000(in_stack_0000fff6,unaff_SI,unaff_ES,in_CX);
  return;
}


