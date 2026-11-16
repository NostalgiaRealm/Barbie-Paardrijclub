
/* ==== FUN_5000fbb0 @ 5000fbb0 ==== 
 * signature: undefined4 __cdecl FUN_5000fbb0(uint * param_1, int * * * param_2, int param_3)
 * body: 5000fbb0-5000fca6
 */

undefined4 __cdecl FUN_5000fbb0(uint *param_1,int ***param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = param_1[2];
  while ((uVar1 != 0 && (param_1[4] == 0))) {
    if ((*(int *)(uVar1 + 0x28) != 0) &&
       (*(int *)(*(int *)(uVar1 + 0x28) + 0x14) != *(int *)(uVar1 + 0x2c))) {
      param_1[4] = 4;
    }
    uVar1 = *(uint *)(uVar1 + 0x40);
  }
  if (((int ***)param_1[0xc] != param_2) || (uVar1 = FUN_50010550(param_3), uVar1 != param_1[0xd]))
  {
    FUN_5000da60(param_1,1);
    iVar2 = FUN_50035e30((int)param_2,FUN_5000db70,param_1);
    if (iVar2 != 0) {
      FUN_5000da60(param_1,0);
      return DAT_50051afc;
    }
    param_1[0xc] = (uint)param_2;
    param_1[4] = param_1[4] | 1;
    uVar1 = FUN_50010550(param_3);
    param_1[0xd] = uVar1;
  }
  if (param_1[4] == 0) {
LAB_5000fc9a:
    param_1[4] = 0;
    return 0;
  }
  if ((((param_1[4] & 1) == 0) ||
      (iVar2 = FUN_5000fe60(param_1,*(int **)(param_1[0xc] + 0x1ec)), iVar2 == 0)) &&
     (uVar1 = FUN_5000fcb0((int)param_1,param_2), uVar1 == 0)) {
    FUN_5000fdd0((int)param_1);
    uVar1 = FUN_5000f0c0((int)param_1,0);
    if (uVar1 == 0) goto LAB_5000fc9a;
  }
  return DAT_50051afc;
}


