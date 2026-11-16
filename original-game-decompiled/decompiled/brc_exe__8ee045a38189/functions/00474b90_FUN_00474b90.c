
/* ==== FUN_00474b90 @ 00474b90 ==== 
 * signature: undefined __thiscall FUN_00474b90(void * this, undefined4 * param_1, undefined2 * param_2, undefined2 * param_3, undefined2 * param_4, undefined4 * param_5)
 * body: 00474b90-00474bd8
 */

void __thiscall
FUN_00474b90(void *this,undefined4 *param_1,undefined2 *param_2,undefined2 *param_3,
            undefined2 *param_4,undefined4 *param_5)

{
  if (*(int *)((int)this + 0x18) == 0) {
    *param_1 = 0;
  }
  else {
    *param_1 = *(undefined4 *)((int)this + 0x74);
  }
  *param_2 = *(undefined2 *)((int)this + 0x56);
  *param_3 = *(undefined2 *)((int)this + 0x58);
  *param_4 = *(undefined2 *)((int)this + 0x54);
  *param_5 = *(undefined4 *)((int)this + 0x70);
  return;
}


