
/* ==== Rsrc_Bitmap_NFC_CURRENTFOLDER_409 @ 0048fc24 ==== 
 * signature: undefined Rsrc_Bitmap_NFC_CURRENTFOLDER_409(void)
 * body: 0048fc24-0048fc38
 * note: Rsrc_Bitmap_NFC_CURRENTFOLDER_409 Size of resource: 0xe0 bytes
 */

/* Rsrc_Bitmap_NFC_CURRENTFOLDER_409 Size of resource: 0xe0 bytes */

void Rsrc_Bitmap_NFC_CURRENTFOLDER_409(byte *param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  code *pcVar3;
  byte bVar4;
  byte in_CF;
  byte bVar2;
  
  bVar1 = *param_1;
  bVar4 = (byte)param_1;
  bVar2 = *param_1;
  *param_1 = (bVar2 - bVar4) - in_CF;
  *(int *)(param_3 + -0x29f2679) =
       *(int *)(param_3 + -0x29f2679) +
       CONCAT31((int3)(CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(bVar4 / 0x30,bVar4)) >> 8),
                bVar4 % 0x30) + (uint)(bVar1 < bVar4 || (byte)(bVar2 - bVar4) < in_CF);
  func_0x8c451321();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


