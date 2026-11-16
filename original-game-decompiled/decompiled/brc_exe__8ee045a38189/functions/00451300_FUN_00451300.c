
/* ==== FUN_00451300 @ 00451300 ==== 
 * signature: undefined4 * __thiscall FUN_00451300(void * this, void * param_1, char * param_2, undefined4 param_3, undefined1 * param_4, undefined4 param_5)
 * body: 00451300-0045144f
 */

undefined4 * __thiscall
FUN_00451300(void *this,void *param_1,char *param_2,undefined4 param_3,undefined1 *param_4,
            undefined4 param_5)

{
  short sVar1;
  int *piVar2;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ebe92;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00473c30(this);
  local_4 = 0;
  FUN_0045c530((undefined4 *)((int)this + 0xf4));
  *(undefined4 *)((int)this + 0x100) = 0;
  *(undefined2 *)((int)this + 0x104) = 0;
  *(undefined4 *)((int)this + 0x108) = 0;
  *(undefined4 *)((int)this + 0x10c) = 0;
  *(undefined4 *)((int)this + 0x110) = 0;
  local_4 = CONCAT31(local_4._1_3_,3);
  *(undefined4 *)((int)this + 0x114) = param_3;
  *(undefined ***)this = &PTR_FUN_007f4738;
  *(undefined ***)((int)this + 0x10) = &PTR_FUN_007f4730;
  *(undefined ***)((int)this + 0x1c) = &PTR_FUN_007f4720;
  *(undefined ***)((int)this + 0x6c) = &PTR_FUN_007f4718;
  *(undefined4 *)((int)this + 0xc4) = &PTR_FUN_007f46e8;
  *(undefined4 *)((int)this + 0xf4) = &PTR_FUN_007f46d8;
  *(undefined4 *)((int)this + 0x118) = 0;
  *(undefined2 *)((int)this + 0x148) = 0;
  FUN_0047d8a0((undefined4 *)((int)this + 0xc4),1);
  *(undefined4 *)((int)this + 0x11c) = 0;
  *(undefined4 *)((int)this + 0x128) = 0;
  *(undefined4 *)((int)this + 0x120) = 0;
  *(undefined2 *)((int)this + 0x144) = 0;
  *(undefined2 *)((int)this + 0x146) = 0;
  *(undefined4 *)((int)this + 0x13c) = 0;
  *(undefined4 *)((int)this + 0x140) = 0;
  *(undefined4 *)((int)this + 300) = 0;
  *(undefined4 *)((int)this + 0x130) = 0;
  *(undefined4 *)((int)this + 0x134) = 0;
  piVar2 = FUN_0046c780();
  sVar1 = (**(code **)(*piVar2 + 0x2c))();
  *(int *)((int)this + 0x138) = (int)sVar1;
  *(undefined4 *)((int)this + 0x124) = 1;
  if (*(int *)((int)this + 0x114) != 0) {
    *(undefined4 *)((int)this + 0x14c) =
         *(undefined4 *)(*(int *)(*(int *)((int)this + 0x114) + 0x94) + 0xa8);
  }
  FUN_00451580(this,param_1,param_4,param_2,param_5);
  ExceptionList = pvStack_c;
  return this;
}


