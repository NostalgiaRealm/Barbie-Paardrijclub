
/* ==== FUN_700090f0 @ 700090f0 ==== 
 * signature: uint __stdcall FUN_700090f0(int * param_1, undefined4 * param_2)
 * body: 700090f0-700091a2
 */

uint FUN_700090f0(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = 0;
  FUN_70001050();
  if (DAT_70010288 == 0) {
    uVar1 = FUN_70007aa0(0x1240,&DAT_70010288);
    if (-1 < (int)uVar1) {
      uVar3 = 0;
      do {
        iVar2 = DAT_70010288 + iVar4;
        uVar3 = uVar3 + 0x14;
        iVar4 = iVar4 + 0x110;
        *(int *)(DAT_70010288 + -0x14 + uVar3) = iVar2 + 0x140;
        *(code **)(DAT_70010288 + -0xc + uVar3) = FUN_700090e0;
        *(undefined4 *)(DAT_70010288 + -8 + uVar3) = 0xffffffff;
        *(undefined4 *)(DAT_70010288 + -4 + uVar3) = 0x110;
      } while (uVar3 < 0x140);
    }
  }
  else {
    uVar1 = 0;
  }
  FUN_70001060();
  if (-1 < (int)uVar1) {
    uVar1 = FUN_70008c30(param_1,param_2,(undefined4 *)(param_1[3] * 0x14 + DAT_70010288));
  }
  return uVar1;
}


