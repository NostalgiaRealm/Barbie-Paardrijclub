
/* ==== FUN_54466a5f @ 54466a5f ==== 
 * signature: undefined __fastcall FUN_54466a5f(undefined4 param_1, int param_2)
 * body: 54466a5f-54466abd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_54466a5f(undefined4 param_1,int param_2)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int unaff_EBP;
  int iVar5;
  ushort *unaff_ESI;
  short *unaff_EDI;
  
  iVar4 = 0x10;
  do {
    while( true ) {
      uVar2 = (ushort)((uint)unaff_EBP >> 0x10);
      if (uVar2 <= *unaff_ESI) break;
LAB_54466aba:
      unaff_EBP = unaff_EBP + _DAT_54478320;
      param_2 = param_2 + _DAT_54478330;
      iVar4 = iVar4 + -1;
      unaff_ESI = unaff_ESI + -1;
      unaff_EDI = unaff_EDI + -1;
      if (iVar4 == 0) {
        return;
      }
    }
    iVar5 = unaff_EBP + _DAT_54478320;
    iVar3 = param_2 + _DAT_54478330;
    sVar1 = *(short *)(DAT_54478298 +
                      (CONCAT31((uint3)((uint)param_2 >> 0x19),(char)((uint)param_2 >> 8)) &
                      0xfffffffe));
    if (sVar1 == DAT_54478334) goto LAB_54466aba;
    iVar4 = iVar4 + -1;
    *unaff_ESI = uVar2;
    *unaff_EDI = sVar1;
    param_2 = iVar3;
    unaff_EBP = iVar5;
    unaff_ESI = unaff_ESI + -1;
    unaff_EDI = unaff_EDI + -1;
    if (iVar4 == 0) {
      return;
    }
  } while( true );
}


