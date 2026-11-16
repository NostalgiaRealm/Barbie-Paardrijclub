
/* ==== Rsrc_Bitmap_NFC_FLOPPY95_409 @ 0048fe9c ==== 
 * signature: undefined Rsrc_Bitmap_NFC_FLOPPY95_409(void)
 * body: 0048fe9c-0048fe9e
 * thunk to: FUN_0048fe5b
 * note: Rsrc_Bitmap_NFC_FLOPPY95_409 Size of resource: 0xd8 bytes
 */

/* Rsrc_Bitmap_NFC_FLOPPY95_409 Size of resource: 0xd8 bytes */

void Rsrc_Bitmap_NFC_FLOPPY95_409(undefined4 param_1,undefined4 param_2,undefined4 param_3)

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


