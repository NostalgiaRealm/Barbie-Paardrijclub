
/* ==== FUN_5002a960 @ 5002a960 ==== 
 * signature: undefined4 __cdecl FUN_5002a960(int param_1)
 * body: 5002a960-5002a9db
 */

undefined4 __cdecl FUN_5002a960(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint unaff_EBX;
  undefined4 *puVar3;
  undefined4 local_6c [27];
  
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  if (*(int *)(param_1 + 0x47c) == 0) {
    return 0;
  }
  puVar3 = local_6c;
  for (iVar2 = 0x1b; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  local_6c[0] = 0x6c;
  (**(code **)(**(int **)(param_1 + 0x480) + 0x58))(*(int **)(param_1 + 0x480),local_6c);
  if ((unaff_EBX & 0x10000) != 0) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x480) + 0x74))(*(int **)(param_1 + 0x480),8,0);
    return uVar1;
  }
  return 0;
}


