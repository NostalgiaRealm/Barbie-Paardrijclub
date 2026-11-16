
/* ==== FUN_54463333 @ 54463333 ==== 
 * signature: undefined __fastcall FUN_54463333(undefined4 param_1, int param_2, undefined4 param_3, undefined4 param_4, int param_5, int param_6, int param_7)
 * body: 54463333-54463337
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall
FUN_54463333(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
            int param_6,int param_7)

{
  int iVar1;
  int iVar2;
  int unaff_EBX;
  int iVar3;
  int unaff_EBP;
  undefined1 *unaff_EDI;
  undefined1 *puVar4;
  int unaff_retaddr;
  
  iVar3 = unaff_EBX + -1;
  if (iVar3 == 0) {
    while (_DAT_544a05ac = _DAT_544a05ac + -1, _DAT_544a05ac != 0) {
      param_5 = param_5 + DAT_544a0598;
      param_7 = param_7 + DAT_544a0568;
      param_6 = param_6 + DAT_544a0570;
      unaff_retaddr = unaff_retaddr + _DAT_544a0530;
      iVar1 = param_7 >> 0x10;
      iVar3 = (param_6 >> 0x10) - iVar1;
      if (iVar3 != 0) {
        if (param_6 >> 0x10 < iVar1) {
          iVar2 = unaff_retaddr + 0x8000;
          puVar4 = (undefined1 *)(iVar1 + -1 + param_5);
          while( true ) {
            iVar1 = iVar2 >> 0x10;
            iVar2 = iVar2 + _DAT_544a0538;
            iVar3 = iVar3 + 1;
            *puVar4 = (char)*(undefined4 *)(unaff_EBP + iVar1 * 4);
            if (iVar3 == 0) break;
            puVar4 = puVar4 + -1;
          }
        }
        else {
          iVar2 = unaff_retaddr + 0x8000;
          unaff_EDI = (undefined1 *)(param_5 + iVar1);
          while( true ) {
            iVar1 = iVar2 >> 0x10;
            iVar2 = iVar2 + _DAT_544a0538;
            iVar3 = iVar3 + -1;
            *unaff_EDI = (char)*(undefined4 *)(unaff_EBP + iVar1 * 4);
            if (iVar3 == 0) break;
LAB_54463313:
            unaff_EDI = unaff_EDI + 1;
          }
        }
      }
    }
    return;
  }
  iVar2 = param_2 + _DAT_544a0538;
  goto LAB_54463313;
}


