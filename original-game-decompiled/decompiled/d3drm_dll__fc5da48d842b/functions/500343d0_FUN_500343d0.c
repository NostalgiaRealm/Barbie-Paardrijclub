
/* ==== FUN_500343d0 @ 500343d0 ==== 
 * signature: undefined __cdecl FUN_500343d0(int param_1, int param_2, int param_3)
 * body: 500343d0-50034479
 */

void __cdecl FUN_500343d0(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  float local_c;
  float local_8;
  
  if (*(int *)(param_2 + 0xac) <= *(int *)(param_2 + 0xc4)) {
    iVar4 = 0;
    local_28 = 0;
    if (0 < *(int *)(param_2 + 0xac)) {
      iVar2 = 0;
      do {
        pfVar3 = (float *)(*(int *)(param_2 + 0xb4) + iVar2);
        puVar1 = (undefined4 *)(*(int *)(param_2 + 0xcc) + iVar4);
        iVar4 = iVar4 + 0xc;
        iVar2 = iVar2 + 0x24;
        local_24 = *pfVar3;
        local_20 = pfVar3[1];
        local_1c = pfVar3[2];
        local_18 = *puVar1;
        local_14 = puVar1[1];
        local_10 = puVar1[2];
        FUN_50033f00(param_1,param_3,&local_24);
        local_28 = local_28 + 1;
        pfVar3[4] = local_c;
        pfVar3[5] = local_8;
      } while (local_28 < *(int *)(param_2 + 0xac));
    }
  }
  return;
}


