
/* ==== FUN_5002a060 @ 5002a060 ==== 
 * signature: undefined __cdecl FUN_5002a060(int param_1, int param_2)
 * body: 5002a060-5002a128
 */

void __cdecl FUN_5002a060(int param_1,int param_2)

{
  uint uVar1;
  uint unaff_EBX;
  uint local_6c;
  uint local_68;
  
  if (*(int *)(param_1 + 0x47c) == 0) {
    if ((*(uint *)(param_2 + 0xec) & 2) != 0) {
      uVar1 = FUN_5002a130(param_1,*(uint *)(param_2 + 0xf0));
      *(uint *)(param_1 + 0x68) = uVar1;
      *(undefined4 *)(param_1 + 100) = 1;
      return;
    }
    *(undefined4 *)(param_1 + 100) = 0;
    return;
  }
  if ((*(uint *)(param_2 + 0xec) & 2) != 0) {
    uVar1 = FUN_5002a130(param_1,*(uint *)(param_2 + 0xf0));
    local_6c = uVar1;
    local_68 = uVar1;
    (**(code **)(**(int **)(param_1 + 0x480) + 0x74))(*(int **)(param_1 + 0x480),8,&local_6c);
    *(undefined4 *)(param_1 + 100) = 1;
    *(uint *)(param_1 + 0x68) = uVar1;
    return;
  }
  (**(code **)(**(int **)(param_1 + 0x480) + 0x58))(*(int **)(param_1 + 0x480),&local_6c);
  if ((unaff_EBX & 0x10000) != 0) {
    (**(code **)(**(int **)(param_1 + 0x480) + 0x74))(*(int **)(param_1 + 0x480),8,0);
  }
  *(undefined4 *)(param_1 + 100) = 0;
  return;
}


