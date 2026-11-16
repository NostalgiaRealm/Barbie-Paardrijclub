
/* ==== FUN_5446c396 @ 5446c396 ==== 
 * signature: undefined __fastcall FUN_5446c396(undefined4 param_1, int param_2)
 * body: 5446c396-5446c3bf
 */

void __fastcall FUN_5446c396(undefined4 param_1,int param_2)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int unaff_EBP;
  int unaff_ESI;
  undefined1 *unaff_EDI;
  
  iVar4 = 0x10;
  do {
    while( true ) {
      uVar3 = (uint)param_2 >> 0x18;
      uVar2 = (uint)param_2 >> 8;
      param_2 = param_2 + unaff_EBP;
      sVar1 = *(short *)(unaff_ESI + (uint)CONCAT11((char)uVar3,(char)uVar2) * 2);
      if (sVar1 == DAT_54478810) break;
      iVar4 = iVar4 + -1;
      *unaff_EDI = (char)sVar1;
      unaff_EDI = unaff_EDI + -2;
      if (iVar4 == 0) {
        return;
      }
    }
    iVar4 = iVar4 + -1;
    unaff_EDI = unaff_EDI + -2;
  } while (iVar4 != 0);
  return;
}


