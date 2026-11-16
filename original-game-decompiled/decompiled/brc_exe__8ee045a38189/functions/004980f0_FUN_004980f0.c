
/* ==== FUN_004980f0 @ 004980f0 ==== 
 * signature: undefined __thiscall FUN_004980f0(void * this, undefined4 * param_1, undefined2 * param_2, undefined2 * param_3, undefined2 * param_4, undefined4 * param_5)
 * body: 004980f0-00498138
 */

void __thiscall
FUN_004980f0(void *this,undefined4 *param_1,undefined2 *param_2,undefined2 *param_3,
            undefined2 *param_4,undefined4 *param_5)

{
  if (*(int *)((int)this + 0x18) == 0) {
    *param_1 = 0;
  }
  else {
    *param_1 = *(undefined4 *)((int)this + 0x4c);
  }
  *param_2 = *(undefined2 *)((int)this + 0x44);
  *param_3 = *(undefined2 *)((int)this + 0x46);
  *param_4 = *(undefined2 *)((int)this + 0x40);
  *param_5 = *(undefined4 *)((int)this + 0x48);
  return;
}


