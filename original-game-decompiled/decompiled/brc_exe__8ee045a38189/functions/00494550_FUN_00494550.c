
/* ==== FUN_00494550 @ 00494550 ==== 
 * signature: undefined __thiscall FUN_00494550(void * this, undefined4 * param_1, undefined2 * param_2, undefined2 * param_3, undefined2 * param_4, undefined4 * param_5)
 * body: 00494550-004945b8
 */

void __thiscall
FUN_00494550(void *this,undefined4 *param_1,undefined2 *param_2,undefined2 *param_3,
            undefined2 *param_4,undefined4 *param_5)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*(int *)this + 0x9c))();
  if ((*piVar1 != 0) && (piVar1[1] != 0)) {
    *param_1 = *(undefined4 *)(piVar1[1] + 0x14);
    *param_2 = *(undefined2 *)(piVar1[1] + 4);
    *param_3 = *(undefined2 *)(piVar1[1] + 8);
    *param_5 = *(undefined4 *)(piVar1[1] + 0xc);
    *param_4 = *(undefined2 *)(piVar1[1] + 0x12);
    GdiFlush();
    return;
  }
  *param_1 = 0;
  return;
}


