
/* ==== FUN_0040a450 @ 0040a450 ==== 
 * signature: undefined4 * __thiscall FUN_0040a450(void * this, int * param_1, char * param_2)
 * body: 0040a450-0040a4a6
 */

undefined4 * __thiscall FUN_0040a450(void *this,int *param_1,char *param_2)

{
  FUN_004317a0(this,(uchar *)param_1,(uchar *)param_2,2);
  *(undefined ***)this = &PTR_FUN_007f0a98;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_007f0a90;
  *(undefined ***)((int)this + 0x18) = &PTR_FUN_007f0a84;
  *(undefined ***)((int)this + 0x6c) = &PTR_FUN_007f0a7c;
  *(undefined ***)((int)this + 0x7c) = &PTR_FUN_007f0a6c;
  *(undefined2 *)(*(int *)((int)this + 0x1b8) + 0x3f8) = 0;
  *(undefined4 *)((int)this + 0x7ec) = 2;
  return this;
}


