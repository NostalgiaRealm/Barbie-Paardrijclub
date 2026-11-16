
/* ==== FUN_0045a2a9 @ 0045a2a9 ==== 
 * signature: uint __register FUN_0045a2a9(undefined4 * param_1, LPVOID param_2, uint param_3)
 * body: 0045a2a9-0045a2ab
 */

uint FUN_0045a2a9(undefined4 *param_1,LPVOID param_2,uint param_3)

{
  undefined4 extraout_EDX;
  uint uVar1;
  uint uStack_14;
  
  uStack_14 = param_3;
  uVar1 = param_3;
  if ((param_1[0x5b] == 0) && ((uint)param_1[0x5a] < param_3)) {
    uVar1 = param_1[0x5a];
    param_3 = uVar1;
  }
  while( true ) {
    if (uVar1 == 0) {
      return param_3;
    }
    FUN_00404d5c(param_1 + 2,param_2,uVar1,&uStack_14);
    FUN_00402710();
    FUN_00430d00(param_1 + 0x5a,uStack_14);
    if (uVar1 == uStack_14) break;
    uVar1 = uVar1 - uStack_14;
    param_2 = (LPVOID)((int)param_2 + uStack_14);
    if ((int)param_1[0x58] <= (int)param_1[0x56]) {
      FUN_00459c30(param_1[0x56],extraout_EDX);
    }
    FUN_00459f24(param_1,param_1[0x56] + 1);
  }
  return param_3;
}


