
/* ==== FUN_70041950 @ 70041950 ==== 
 * signature: int __cdecl FUN_70041950(int param_1, undefined4 * param_2)
 * body: 70041950-700419ee
 */

int __cdecl FUN_70041950(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *local_4;
  
  uVar4 = 0;
  for (puVar1 = *(undefined4 **)(param_1 + 0x58); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    if ((puVar1[2] & 0x400) != 0) {
      uVar4 = uVar4 + 1;
    }
  }
  if (uVar4 == 0) {
    return 0;
  }
  local_4 = param_2 + 4;
  *param_2 = 0x10;
  param_2[2] = *(undefined4 *)(param_1 + 8);
  param_2[1] = *(undefined4 *)(param_1 + 4);
  iVar2 = FUN_700416e0((int *)&local_4,uVar4);
  FUN_700416c0(param_2 + 3,9,iVar2);
  for (puVar1 = *(undefined4 **)(param_1 + 0x58); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    puVar3 = local_4;
    if ((puVar1[2] & 0x400) != 0) {
      puVar3 = local_4 + 1;
      *local_4 = *(undefined4 *)(puVar1[1] + 8);
    }
    local_4 = puVar3;
  }
  return (int)local_4 - (int)param_2;
}


