
/* ==== FUN_700030e0 @ 700030e0 ==== 
 * signature: uint __stdcall FUN_700030e0(int param_1, undefined4 param_2, uint * param_3, int param_4)
 * body: 700030e0-70003192
 */

uint FUN_700030e0(int param_1,undefined4 param_2,uint *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int unaff_EDI;
  code *pcVar4;
  
  pcVar4 = IsBadReadPtr_exref;
  if (param_4 != 0) {
    pcVar4 = IsBadWritePtr_exref;
  }
  iVar1 = (*pcVar4)(param_3);
  if ((((iVar1 == 0) && (param_3[1] == 0x10)) && (uVar2 = *param_3, (uVar2 & 3) == 0)) &&
     ((0xf < uVar2 && (iVar1 = (*pcVar4)(param_3,uVar2), iVar1 == 0)))) {
    uVar2 = FUN_70002890(0x10,param_3[2],param_3[3],param_1);
    if (-1 < (int)uVar2) {
      if ((short)((uint)unaff_EDI >> 0x10) != 0) {
        uVar2 = FUN_70008390(unaff_EDI,0x10);
        return uVar2;
      }
      piVar3 = FUN_700030b0(unaff_EDI);
      if (piVar3 == (int *)0x0) {
        return 0x80004001;
      }
      return (piVar3[1] == *param_3) - 1 & 0x80070057;
    }
  }
  else {
    uVar2 = 0x80070057;
  }
  return uVar2;
}


