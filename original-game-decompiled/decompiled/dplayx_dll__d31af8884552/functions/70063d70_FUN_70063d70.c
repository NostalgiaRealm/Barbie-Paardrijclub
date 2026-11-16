
/* ==== FUN_70063d70 @ 70063d70 ==== 
 * signature: undefined __cdecl FUN_70063d70(int param_1, int param_2, undefined4 param_3, undefined4 param_4)
 * body: 70063d70-70063e02
 */

void __cdecl FUN_70063d70(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_7005cf20(param_1,param_2,param_4);
  local_c = 0;
  local_4 = 0;
  local_10 = 0x10;
  puVar3 = *(undefined4 **)(param_2 + 0x48);
  local_8 = param_3;
  while( true ) {
    do {
      if (puVar3 == (undefined4 *)0x0) {
        return;
      }
      puVar2 = (undefined4 *)*puVar3;
      piVar1 = puVar3 + 1;
      puVar3 = puVar2;
    } while ((*(uint *)(*piVar1 + 4) & 8) != 0);
    iVar4 = FUN_700626d0(param_1,*(int *)(*(int *)(*(int *)(param_2 + 0x48) + 4) + 8),&local_4);
    if (iVar4 < 0) break;
    iVar4 = FUN_70063a60(param_1,(int)&local_10,1);
    if (iVar4 < 0) {
      return;
    }
  }
  return;
}


