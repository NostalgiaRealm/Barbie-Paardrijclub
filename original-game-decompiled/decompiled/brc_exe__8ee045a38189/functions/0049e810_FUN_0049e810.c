
/* ==== FUN_0049e810 @ 0049e810 ==== 
 * signature: undefined __thiscall FUN_0049e810(void * this, short param_1, short param_2, short param_3)
 * body: 0049e810-0049e85e
 */

void __thiscall FUN_0049e810(void *this,short param_1,short param_2,short param_3)

{
  if (((param_1 == 0) && (param_2 == 0)) && (param_3 == 0)) {
    *(undefined2 *)((int)this + 0x18) = 0;
    *(undefined2 *)((int)this + 4) = 0;
    *(undefined2 *)((int)this + 6) = 0;
    *(undefined2 *)((int)this + 8) = 0;
    return;
  }
  *(short *)((int)this + 6) = param_2;
  *(undefined2 *)((int)this + 0x18) = 1;
  *(undefined2 *)((int)this + 0x1a) = 0;
  *(short *)((int)this + 4) = param_1;
  *(short *)((int)this + 8) = param_3;
  return;
}


