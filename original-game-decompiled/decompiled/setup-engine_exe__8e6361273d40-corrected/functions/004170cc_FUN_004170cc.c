
/* ==== FUN_004170cc @ 004170cc ==== 
 * signature: bool __register FUN_004170cc(HWND param_1, int * param_2, DWORD param_3)
 * body: 004170cc-004170fe
 */

bool FUN_004170cc(HWND param_1,int *param_2,DWORD param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_00413bc8(param_1,param_2,param_3);
  if (piVar1 != (int *)0x0) {
    iVar2 = FUN_00415714(piVar1,*param_2 + 0xbc00,param_2[1],param_2[2]);
    param_2[3] = iVar2;
  }
  return piVar1 != (int *)0x0;
}


