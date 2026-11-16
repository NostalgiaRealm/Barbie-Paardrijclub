
/* ==== FUN_beafadf0 @ beafadf0 ==== 
 * signature: int __stdcall FUN_beafadf0(void)
 * body: beafadf0-beafaedc
 */

int FUN_beafadf0(void)

{
  int iVar1;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  int unaff_EDI;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined1 auStack_238 [12];
  undefined1 local_22c [548];
  int iStack_8;
  undefined4 *puStack_4;
  
  RtlFillMemory(local_22c,0x22c,0);
  iVar1 = FUN_beb05aa0();
  if (iVar1 == 0) {
    while ((iVar1 = FUN_beaface0(), iVar1 != 0 || (unaff_EDI != iStack_8))) {
      RtlFillMemory(auStack_238,0x22c,0);
      iVar1 = FUN_beb05aa0();
      if (iVar1 != 0) {
        return iVar1;
      }
    }
    *puStack_4 = unaff_ESI;
    puStack_4[1] = unaff_EBX;
    puStack_4[2] = uStack_250;
    puStack_4[3] = uStack_24c;
    iVar1 = 0;
  }
  return iVar1;
}


