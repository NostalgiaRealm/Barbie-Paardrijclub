
/* ==== FUN_0040a500 @ 0040a500 ==== 
 * signature: undefined4 * __thiscall FUN_0040a500(void * this, int * param_1, char * param_2)
 * body: 0040a500-0040a556
 */

undefined4 * __thiscall FUN_0040a500(void *this,int *param_1,char *param_2)

{
  FUN_004317a0(this,(uchar *)param_1,(uchar *)param_2,4);
  *(undefined ***)this = &PTR_FUN_007f0ba0;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_007f0b98;
  *(undefined ***)((int)this + 0x18) = &PTR_FUN_007f0b8c;
  *(undefined ***)((int)this + 0x6c) = &PTR_FUN_007f0b84;
  *(undefined ***)((int)this + 0x7c) = &PTR_FUN_007f0b74;
  *(undefined2 *)(*(int *)((int)this + 0x1b8) + 0x3f8) = 0;
  *(undefined4 *)((int)this + 0x7ec) = 4;
  return this;
}


