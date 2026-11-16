
/* ==== FUN_0040a2f0 @ 0040a2f0 ==== 
 * signature: undefined4 * __thiscall FUN_0040a2f0(void * this, int * param_1, char * param_2)
 * body: 0040a2f0-0040a346
 */

undefined4 * __thiscall FUN_0040a2f0(void *this,int *param_1,char *param_2)

{
  FUN_004317a0(this,(uchar *)param_1,(uchar *)param_2,5);
  *(undefined ***)this = &PTR_FUN_007f0888;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_007f0880;
  *(undefined ***)((int)this + 0x18) = &PTR_FUN_007f0874;
  *(undefined ***)((int)this + 0x6c) = &PTR_FUN_007f086c;
  *(undefined ***)((int)this + 0x7c) = &PTR_FUN_007f085c;
  *(undefined2 *)(*(int *)((int)this + 0x1b8) + 0x3f8) = 0;
  *(undefined4 *)((int)this + 0x7ec) = 5;
  return this;
}


