
/* ==== FUN_500283a0 @ 500283a0 ==== 
 * signature: int __cdecl FUN_500283a0(byte param_1, int param_2, int * param_3)
 * body: 500283a0-50028404
 */

int __cdecl FUN_500283a0(byte param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_6c;
  undefined4 local_68;
  uint uStack_64;
  uint uStack_60;
  
  iVar2 = 0;
  if (0 < param_2) {
    do {
      iVar1 = *param_3;
      param_3 = param_3 + 1;
      local_6c = 0x6c;
      local_68 = 0;
      (**(code **)(**(int **)(iVar1 + 0x5c) + 0x58))(*(int **)(iVar1 + 0x5c),&local_6c);
      iVar2 = iVar2 + (uStack_64 >> (param_1 & 0x1f)) * (uStack_60 >> (param_1 & 0x1f));
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return iVar2;
}


