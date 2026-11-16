
/* ==== FUN_00401494 @ 00401494 ==== 
 * signature: undefined __register FUN_00401494(LPVOID param_1, int param_2, int * param_3)
 * body: 00401494-0040150a
 */

void FUN_00401494(LPVOID param_1,int param_2,int *param_3)

{
  LPVOID pvVar1;
  undefined4 uVar2;
  uint dwSize;
  
  param_3[1] = 0x100000;
  pvVar1 = ImportThunk_0040125c(param_1,0x100000,0x2000,4);
  *param_3 = (int)pvVar1;
  if (pvVar1 == (LPVOID)0x0) {
    dwSize = param_2 + 0xffffU & 0xffff0000;
    param_3[1] = dwSize;
    pvVar1 = ImportThunk_0040125c(param_1,dwSize,0x2000,4);
    *param_3 = (int)pvVar1;
  }
  if (*param_3 != 0) {
    uVar2 = FUN_004012e4(&DAT_0040f43c,param_3);
    if ((char)uVar2 == '\0') {
      ImportThunk_00401264((LPVOID)*param_3,0,0x8000);
      *param_3 = 0;
    }
  }
  return;
}


