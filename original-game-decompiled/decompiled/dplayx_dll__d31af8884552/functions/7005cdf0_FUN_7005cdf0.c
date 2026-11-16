
/* ==== FUN_7005cdf0 @ 7005cdf0 ==== 
 * signature: undefined __cdecl FUN_7005cdf0(int param_1, int param_2, undefined4 param_3)
 * body: 7005cdf0-7005ce6f
 */

void __cdecl FUN_7005cdf0(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = 0;
  local_4 = 0;
  local_10 = 0x10;
  puVar3 = *(undefined4 **)(param_2 + 0x48);
  local_8 = param_3;
  while (puVar3 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar3;
    piVar1 = puVar3 + 1;
    puVar3 = puVar2;
    if (((*(uint *)(*piVar1 + 4) & 8) == 0) &&
       (iVar4 = FUN_700626d0(param_1,*(int *)(*piVar1 + 8),&local_14), -1 < iVar4)) {
      local_4 = local_14;
      FUN_70063a60(param_1,(int)&local_10,1);
    }
  }
  return;
}


