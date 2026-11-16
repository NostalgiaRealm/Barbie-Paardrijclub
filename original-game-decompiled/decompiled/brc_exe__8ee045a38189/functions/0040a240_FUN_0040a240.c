
/* ==== FUN_0040a240 @ 0040a240 ==== 
 * signature: undefined4 * __thiscall FUN_0040a240(void * this, int * param_1, char * param_2)
 * body: 0040a240-0040a290
 */

undefined4 * __thiscall FUN_0040a240(void *this,int *param_1,char *param_2)

{
  FUN_004317a0(this,(uchar *)param_1,(uchar *)param_2,0);
  *(undefined ***)this = &PTR_FUN_007f0780;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_007f0778;
  *(undefined ***)((int)this + 0x18) = &PTR_FUN_007f076c;
  *(undefined ***)((int)this + 0x6c) = &PTR_FUN_007f0764;
  *(undefined ***)((int)this + 0x7c) = &PTR_FUN_007f0754;
  *(undefined2 *)(param_1 + 0xfe) = 0;
  *(undefined4 *)((int)this + 0x7ec) = 0;
  return this;
}


