
/* ==== FUN_5002b8a0 @ 5002b8a0 ==== 
 * signature: undefined __cdecl FUN_5002b8a0(int param_1, undefined4 param_2)
 * body: 5002b8a0-5002b8f8
 */

void __cdecl FUN_5002b8a0(int param_1,undefined4 param_2)

{
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(int *)(param_1 + 0x47c) != 0) {
    local_8 = param_2;
    local_4 = param_2;
    (**(code **)(**(int **)(param_1 + 0x480) + 0x74))(*(int **)(param_1 + 0x480),8,&local_8);
    *(undefined4 *)(param_1 + 100) = 1;
    *(undefined4 *)(param_1 + 0x68) = param_2;
    return;
  }
  *(undefined4 *)(param_1 + 100) = 1;
  *(undefined4 *)(param_1 + 0x68) = param_2;
  return;
}


