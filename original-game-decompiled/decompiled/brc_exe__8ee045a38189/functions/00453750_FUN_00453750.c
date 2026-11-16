
/* ==== FUN_00453750 @ 00453750 ==== 
 * signature: undefined4 * __thiscall FUN_00453750(void * this, int param_1)
 * body: 00453750-004538c9
 */

undefined4 * __thiscall FUN_00453750(void *this,int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  void *pvVar3;
  undefined4 *puVar4;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ebfd3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0047dc20(this,param_1);
  piVar1 = (int *)((int)this + 0x60);
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined1 *)((int)this + 0x6c) = (undefined1)param_1;
  DAT_0080a3c8 = DAT_0080a3c8 + 1;
  local_4 = 0;
  if (DAT_0080a3c4 == (undefined4 *)0x0) {
    if (DAT_0080a3c0 == (undefined4 *)0x0) {
      puVar4 = DAT_0080a3bc;
      if (DAT_0080a3bc == DAT_0080a3b8) {
        FUN_004558f0();
        puVar4 = DAT_0080a3bc;
      }
      DAT_0080a3bc = puVar4 + 6;
    }
    else {
      puVar4 = DAT_0080a3c0;
      DAT_0080a3c0 = (undefined4 *)DAT_0080a3c0[3];
    }
    DAT_0080a3c4 = puVar4;
    *puVar4 = 1;
    DAT_0080a3c4[1] = 0;
    DAT_0080a3c4[2] = 0;
    DAT_0080a3c4[3] = 0;
  }
  if (DAT_0080a3c0 == (undefined4 *)0x0) {
    if (DAT_0080a3bc == DAT_0080a3b8) {
      puVar2 = operator_new(8);
      pvVar3 = operator_new(0xff0);
      puVar2[1] = pvVar3;
      *puVar2 = DAT_0080a3b4;
      puVar4 = (undefined4 *)puVar2[1];
      DAT_0080a3b8 = puVar4 + 0x3fc;
      DAT_0080a3b4 = puVar2;
      DAT_0080a3bc = puVar4 + 6;
    }
    else {
      puVar4 = DAT_0080a3bc;
      DAT_0080a3bc = DAT_0080a3bc + 6;
    }
  }
  else {
    puVar4 = DAT_0080a3c0;
    DAT_0080a3c0 = (undefined4 *)DAT_0080a3c0[3];
  }
  *piVar1 = (int)puVar4;
  *puVar4 = 0;
  *(undefined4 **)(*piVar1 + 4) = DAT_0080a3c4;
  *(int *)(*piVar1 + 8) = *piVar1;
  *(int *)(*piVar1 + 0xc) = *piVar1;
  local_4 = CONCAT31(local_4._1_3_,1);
  *(undefined ***)this = &PTR_FUN_007f4878;
  *(undefined ***)((int)this + 0x10) = &PTR_FUN_007f47e0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  FUN_00453e00((int)this);
  ExceptionList = local_c;
  return this;
}


