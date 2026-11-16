
/* ==== FUN_beb06590 @ beb06590 ==== 
 * signature: undefined4 * __thiscall FUN_beb06590(void * this, undefined4 * param_1, undefined4 param_2)
 * body: beb06590-beb065de
 */

undefined4 * __thiscall FUN_beb06590(void *this,undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *(undefined ***)this = &PTR_FUN_beb0c828;
  uVar1 = param_1[1];
  uVar2 = param_1[2];
  *(undefined4 *)((int)this + 8) = *param_1;
  uVar3 = param_1[3];
  *(undefined4 *)((int)this + 0xc) = uVar1;
  *(undefined4 *)((int)this + 0x10) = uVar2;
  *(undefined4 *)((int)this + 0x18) = param_2;
  *(undefined4 *)((int)this + 0x14) = uVar3;
  *(undefined ***)this = &PTR_FUN_beb0c840;
  InterlockedExchange((LONG *)((int)this + 4),0);
  FUN_beb065e0(this);
  return this;
}


