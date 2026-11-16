
/* ==== FUN_54466dd1 @ 54466dd1 ==== 
 * signature: undefined __fastcall FUN_54466dd1(undefined4 param_1, int param_2)
 * body: 54466dd1-54466e23
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_54466dd1(undefined4 param_1,int param_2)

{
  uint uVar1;
  ushort uVar2;
  undefined2 uVar3;
  int iVar4;
  int unaff_EBP;
  ushort *unaff_ESI;
  undefined2 *unaff_EDI;
  
  iVar4 = 0x10;
  do {
    while( true ) {
      uVar1 = (uint)param_2 >> 0x16;
      uVar3 = (undefined2)param_2;
      uVar2 = (ushort)((uint)unaff_EBP >> 0x10);
      if (*unaff_ESI < uVar2) break;
      *unaff_ESI = uVar2;
      unaff_EBP = unaff_EBP + _DAT_54478320;
      param_2 = param_2 + _DAT_54478330;
      iVar4 = iVar4 + -1;
      *unaff_EDI = *(undefined2 *)(DAT_54478298 + (CONCAT22((ushort)uVar1,uVar3) >> 6) * 2);
      unaff_ESI = unaff_ESI + -1;
      unaff_EDI = unaff_EDI + -1;
      if (iVar4 == 0) {
        return;
      }
    }
    unaff_EBP = unaff_EBP + _DAT_54478320;
    param_2 = param_2 + _DAT_54478330;
    iVar4 = iVar4 + -1;
    unaff_ESI = unaff_ESI + -1;
    unaff_EDI = unaff_EDI + -1;
  } while (iVar4 != 0);
  return;
}


