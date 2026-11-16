
/* ==== FUN_0048fe5b @ 0048fe5b ==== 
 * signature: undefined FUN_0048fe5b(void)
 * body: 0048fe5b-0048fe69
 */

void FUN_0048fe5b(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int unaff_ESI;
  
  in(0x23);
  *(uint *)(unaff_ESI + 0x5598d274) =
       *(uint *)(unaff_ESI + 0x5598d274) |
       CONCAT22((short)((uint)param_3 >> 0x10),CONCAT11(0xf6,(char)param_3));
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


