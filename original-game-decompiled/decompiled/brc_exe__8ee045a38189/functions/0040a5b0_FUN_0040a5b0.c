
/* ==== FUN_0040a5b0 @ 0040a5b0 ==== 
 * signature: undefined4 * __thiscall FUN_0040a5b0(void * this, int * param_1, char * param_2)
 * body: 0040a5b0-0040a606
 */

undefined4 * __thiscall FUN_0040a5b0(void *this,int *param_1,char *param_2)

{
  FUN_004317a0(this,(uchar *)param_1,(uchar *)param_2,3);
  *(undefined ***)this = &PTR_FUN_007f0ca8;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_007f0ca0;
  *(undefined ***)((int)this + 0x18) = &PTR_FUN_007f0c94;
  *(undefined ***)((int)this + 0x6c) = &PTR_FUN_007f0c8c;
  *(undefined ***)((int)this + 0x7c) = &PTR_FUN_007f0c7c;
  *(undefined2 *)(*(int *)((int)this + 0x1b8) + 0x3f8) = 0;
  *(undefined4 *)((int)this + 0x7ec) = 3;
  return this;
}


