
/* ==== FUN_700031a0 @ 700031a0 ==== 
 * signature: int __stdcall FUN_700031a0(int param_1, int * param_2, uint param_3)
 * body: 700031a0-70003220
 */

int FUN_700031a0(int param_1,int *param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = FUN_700030b0(*param_2);
  if (piVar1 == (int *)0x0) {
    return -0x7fffbfff;
  }
  if (param_2[1] == -1) {
    uVar2 = param_3 | 1;
  }
  else {
    uVar2 = param_3 | 2;
  }
  if (*(int *)(param_1 + 100) == 0) {
    uVar2 = uVar2 | 8;
  }
  if (((uVar2 & 4) != 0) && ((*(uint *)(param_1 + 0x14) & 1) != 0)) {
    uVar2 = uVar2 | 0x10;
  }
  uVar2 = piVar1[2] & uVar2;
  if (uVar2 == 0) {
    return 0;
  }
  if ((uVar2 & 4) != 0) {
    return -0x7ff8fffb;
  }
  return (-(uint)((uVar2 & 0x10) == 0) & 0xfff93f57) + 0x800700aa;
}


