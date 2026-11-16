
/* ==== FUN_0040a3a0 @ 0040a3a0 ==== 
 * signature: undefined4 * __thiscall FUN_0040a3a0(void * this, int * param_1, char * param_2)
 * body: 0040a3a0-0040a3f6
 */

undefined4 * __thiscall FUN_0040a3a0(void *this,int *param_1,char *param_2)

{
  FUN_004317a0(this,(uchar *)param_1,(uchar *)param_2,1);
  *(undefined ***)this = &PTR_FUN_007f0990;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_007f0988;
  *(undefined ***)((int)this + 0x18) = &PTR_FUN_007f097c;
  *(undefined ***)((int)this + 0x6c) = &PTR_FUN_007f0974;
  *(undefined ***)((int)this + 0x7c) = &PTR_FUN_007f0964;
  *(undefined2 *)(*(int *)((int)this + 0x1b8) + 0x3f8) = 0;
  *(undefined4 *)((int)this + 0x7ec) = 1;
  return this;
}


