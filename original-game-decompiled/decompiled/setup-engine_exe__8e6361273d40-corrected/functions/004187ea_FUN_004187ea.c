
/* ==== FUN_004187ea @ 004187ea ==== 
 * signature: undefined __register FUN_004187ea(int * param_1, char param_2)
 * body: 004187ea-004187eb
 */

void FUN_004187ea(int *param_1,char param_2)

{
  bool bVar1;
  uint uVar2;
  
  if (param_2 != (char)param_1[0x31]) {
    *(char *)(param_1 + 0x31) = param_2;
    bVar1 = FUN_0041884c((int)param_1);
    if (bVar1) {
      uVar2 = GetWindowLongA((HWND)param_1[0x30],-0x10);
      uVar2 = uVar2 & 0xfffeffff;
      if (param_2 != '\0') {
        uVar2 = uVar2 | 0x10000;
      }
      SetWindowLongA((HWND)param_1[0x30],-0x10,uVar2);
    }
    FUN_00415714(param_1,0xb028,0,0);
  }
  return;
}


