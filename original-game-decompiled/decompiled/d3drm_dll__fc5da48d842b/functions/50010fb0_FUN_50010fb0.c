
/* ==== FUN_50010fb0 @ 50010fb0 ==== 
 * signature: uint __cdecl FUN_50010fb0(uint * param_1, int param_2)
 * body: 50010fb0-50011023
 */

uint __cdecl FUN_50010fb0(uint *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint local_4;
  
  if (param_1 == (uint *)0x0) {
    uVar1 = FUN_500134b0(0x88760316);
    return uVar1;
  }
  if (param_2 == 0) {
    local_4 = 0;
  }
  else {
    uVar1 = FUN_50010e20((int *)&local_4,param_2 + 0x10);
    if (uVar1 != 0) {
      return DAT_50051afc;
    }
    iVar2 = 0x10 - (local_4 & 0xf);
    local_4 = local_4 + iVar2;
    *(int *)(local_4 - 4) = iVar2;
  }
  *param_1 = local_4;
  return 0;
}


