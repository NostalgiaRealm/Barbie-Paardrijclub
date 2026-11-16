
/* ==== FUN_5a001750 @ 5a001750 ==== 
 * signature: IUnknown * __thiscall FUN_5a001750(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 5a001750-5a001a6f
 */

IUnknown * __thiscall
FUN_5a001750(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FID_conflict_IBindHost(this);
  *(undefined ***)this = &PTR_FUN_5a017690;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0xb4) = 0;
  *(undefined4 *)((int)this + 0xac) = 0;
  *(undefined4 *)((int)this + 0xb0) = 0;
  *(undefined4 *)((int)this + 0xb8) = 0;
  *(undefined4 *)((int)this + 0xd4) = 0;
  *(undefined4 *)((int)this + 0xd8) = 0;
  *(undefined4 *)((int)this + 0xdc) = 0;
  *(undefined4 *)((int)this + 0x108) = 0;
  *(undefined4 *)((int)this + 0x104) = *(undefined4 *)((int)this + 0x108);
  *(undefined4 *)((int)this + 0x100) = *(undefined4 *)((int)this + 0x104);
  *(undefined4 *)((int)this + 0xfc) = *(undefined4 *)((int)this + 0x100);
  *(undefined4 *)((int)this + 0xf8) = *(undefined4 *)((int)this + 0xfc);
  *(undefined4 *)((int)this + 0xf4) = *(undefined4 *)((int)this + 0xf8);
  *(undefined4 *)((int)this + 0xf0) = *(undefined4 *)((int)this + 0xf4);
  *(undefined4 *)((int)this + 0xec) = *(undefined4 *)((int)this + 0xf0);
  *(undefined4 *)((int)this + 0xe8) = *(undefined4 *)((int)this + 0xec);
  *(undefined4 *)((int)this + 0xe4) = *(undefined4 *)((int)this + 0xe8);
  *(undefined4 *)((int)this + 0xe0) = *(undefined4 *)((int)this + 0xe4);
  *(undefined4 *)((int)this + 8) = 7;
  *(undefined4 *)((int)this + 0xcc) = 0;
  *(undefined4 *)((int)this + 200) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = param_1;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = param_3;
  *(undefined4 *)((int)this + 0x30) = param_2;
  _memset((void *)((int)this + 0x114),0,0x20);
  *(undefined4 *)((int)this + 0x114) = 0x20;
  *(undefined4 *)((int)this + 0x134) = 0;
  *(undefined4 *)((int)this + 0x138) = 0;
  *(undefined4 *)((int)this + 0x13c) = 0;
  *(undefined4 *)((int)this + 0x140) = 0;
  *(undefined4 *)((int)this + 0x144) = 0;
  *(undefined4 *)((int)this + 0x148) = 0;
  *(undefined4 *)((int)this + 0x14c) = 0;
  *(undefined4 *)((int)this + 0xec) = 0;
  *(undefined4 *)((int)this + 0x178) = 0;
  *(undefined4 *)((int)this + 0x17c) = 0;
  *(undefined4 *)((int)this + 0x150) = 0;
  *(undefined4 *)((int)this + 0x154) = 0;
  *(undefined4 *)((int)this + 0x158) = 0;
  *(undefined4 *)((int)this + 0x160) = 0;
  *(undefined4 *)((int)this + 0x164) = 0;
  *(undefined4 *)((int)this + 0x168) = 0;
  *(undefined4 *)((int)this + 0x174) = 0;
  *(undefined4 *)((int)this + 0x188) = 1;
  *(undefined4 *)((int)this + 0xc) = 0x89;
  *(undefined4 *)((int)this + 0xd0) = 0;
  *(undefined4 *)((int)this + 0x90) = 0;
  _memset((void *)((int)this + 0x3c),0,0x50);
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0xc4) = 0;
  return this;
}


