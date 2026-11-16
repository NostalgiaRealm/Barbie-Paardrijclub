
/* ==== FUN_00417b32 @ 00417b32 ==== 
 * signature: undefined __register FUN_00417b32(int * param_1, int * param_2, DWORD param_3)
 * body: 00417b32-00417b33
 */

void FUN_00417b32(int *param_1,int *param_2,DWORD param_3)

{
  bool bVar1;
  
  bVar1 = FUN_004170cc((HWND)param_2[2],param_2,param_3);
  if (!bVar1) {
    (**(code **)(*param_1 + -0x10))(param_1,param_2);
  }
  return;
}


