
/* ==== FUN_0041aac0 @ 0041aac0 ==== 
 * signature: undefined __fastcall FUN_0041aac0(undefined4 * param_1)
 * body: 0041aac0-0041ab58
 */

void __fastcall FUN_0041aac0(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  *param_1 = &PTR_FUN_007f1dfc;
  iVar1 = ((int *)param_1[2])[3];
  piVar3 = (int *)param_1[2];
  while (iVar1 != 0) {
    piVar2 = (int *)piVar3[3];
    if ((*piVar3 != 0) && ((short)piVar3[4] != 0)) {
      _SmackClose_4(*piVar3);
    }
    if ((piVar3[1] != 0) && ((short)piVar3[4] != 0)) {
      radfree(piVar3[1]);
    }
    FUN_007dd9e0(piVar3);
    piVar3 = piVar2;
    iVar1 = piVar2[3];
  }
  FUN_007dd9e0(piVar3);
  if (param_1[1] != 0) {
    radfree(param_1[1]);
  }
  DAT_00809ef8 = DAT_00809ef8 + -1;
  if ((DAT_00809ef8 == 0) && (DAT_00809ef4 != 0)) {
    _SmackBlitClose_4(DAT_00809ef4);
    DAT_00809ef4 = 0;
  }
  return;
}


