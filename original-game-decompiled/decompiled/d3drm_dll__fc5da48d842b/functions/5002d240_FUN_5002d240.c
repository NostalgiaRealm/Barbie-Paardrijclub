
/* ==== FUN_5002d240 @ 5002d240 ==== 
 * signature: uint __cdecl FUN_5002d240(int param_1, int * param_2, int param_3, int param_4, int param_5)
 * body: 5002d240-5002d3d4
 */

uint __cdecl FUN_5002d240(int param_1,int *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int local_afc;
  int local_af8;
  int local_af4;
  undefined4 local_af0 [4];
  int local_ae0;
  int local_578 [350];
  
  local_af8 = param_3;
  if (((param_5 == 0) || (param_3 != 0)) || (bVar2 = true, param_4 != 0)) {
    bVar2 = false;
  }
  if (*(int **)(param_1 + 0xc4) == (int *)0x0) {
    FUN_50029e00(local_578,*(undefined4 **)(param_1 + 0xc0));
  }
  else {
    uVar3 = FUN_50029b10(local_578,*(int **)(param_1 + 0xc4));
    if (uVar3 != 0) {
      return uVar3;
    }
  }
  FUN_5002a060((int)local_578,param_1);
  iVar1 = *(int *)(param_1 + 0xd8);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if (*(int **)(iVar1 + 0x10) == param_2) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  uVar3 = FUN_50029b10(local_af0,param_2);
  if (uVar3 != 0) {
    return uVar3;
  }
  if (bVar2) {
    if (*(int *)(iVar1 + 0x18) != 0) {
      FUN_5002a060((int)local_af0,param_1);
      return 0;
    }
    param_3 = 1;
  }
  if ((*(int *)(*(int *)(iVar1 + 8) + 0x58) == 1) && (*(int *)(*(int *)(iVar1 + 8) + 0x3a8) == 0)) {
    iVar4 = *(int *)(param_1 + 0xac);
  }
  else {
    iVar4 = (-(uint)(local_ae0 == 0) & 0xf0) + 0x10;
  }
  uVar3 = FUN_5002a3c0(local_578,(int)local_af0,iVar4,param_3,param_4,*(int *)(param_1 + 0x14c),
                       (undefined4 *)(iVar1 + 0x18),&local_afc,&local_af4);
  if (uVar3 == 0) {
    if ((local_afc != 0) && (local_af8 == 0)) {
      *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + 1;
    }
    if (local_af4 == 0) {
      return 0;
    }
    if (param_4 != 0) {
      return 0;
    }
    *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + 1;
    return 0;
  }
  return uVar3;
}


