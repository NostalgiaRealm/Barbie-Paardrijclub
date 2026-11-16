
/* ==== FUN_0040a660 @ 0040a660 ==== 
 * signature: undefined4 * __thiscall FUN_0040a660(void * this, int * param_1, char * param_2)
 * body: 0040a660-0040a6b6
 */

undefined4 * __thiscall FUN_0040a660(void *this,int *param_1,char *param_2)

{
  FUN_004317a0(this,(uchar *)param_1,(uchar *)param_2,6);
  *(undefined ***)this = &PTR_FUN_007f0db0;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_007f0da8;
  *(undefined ***)((int)this + 0x18) = &PTR_FUN_007f0d9c;
  *(undefined ***)((int)this + 0x6c) = &PTR_FUN_007f0d94;
  *(undefined ***)((int)this + 0x7c) = &PTR_FUN_007f0d84;
  *(undefined2 *)(*(int *)((int)this + 0x1b8) + 0x3f8) = 0;
  *(undefined4 *)((int)this + 0x7ec) = 6;
  return this;
}


