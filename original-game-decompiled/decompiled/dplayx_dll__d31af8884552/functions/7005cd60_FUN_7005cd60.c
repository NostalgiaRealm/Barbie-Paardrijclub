
/* ==== FUN_7005cd60 @ 7005cd60 ==== 
 * signature: undefined __cdecl FUN_7005cd60(int param_1, int param_2, undefined4 param_3)
 * body: 7005cd60-7005cded
 */

void __cdecl FUN_7005cd60(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = 0;
  local_4 = 0;
  local_10 = 0x10;
  puVar1 = *(undefined4 **)(param_2 + 0x58);
  local_8 = param_3;
  while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    if ((((puVar2[2] & 0x400) != 0) && ((*(uint *)(puVar2[1] + 4) & 8) == 0)) &&
       (iVar3 = FUN_700626d0(param_1,*(int *)(puVar2[1] + 8),&local_14), iVar3 != 0)) {
      local_4 = local_14;
      FUN_70063810(param_1,(int)&local_10,1);
    }
  }
  return;
}


