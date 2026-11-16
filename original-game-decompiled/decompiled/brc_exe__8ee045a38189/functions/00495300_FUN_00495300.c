
/* ==== FUN_00495300 @ 00495300 ==== 
 * signature: undefined __thiscall FUN_00495300(void * this, int * param_1, int * param_2, int * param_3, undefined4 param_4, undefined4 param_5)
 * body: 00495300-004954db
 */

void __thiscall
FUN_00495300(void *this,int *param_1,int *param_2,int *param_3,undefined4 param_4,undefined4 param_5
            )

{
  int *piVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  undefined2 uStack_18;
  undefined2 uStack_16;
  undefined2 uStack_14;
  undefined2 uStack_12;
  undefined2 auStack_10 [2];
  undefined2 uStack_c;
  undefined2 uStack_8;
  undefined2 uStack_4;
  
  uVar4 = param_4;
  if (param_2 == param_3) {
    *param_1 = (int)param_2;
    return;
  }
  do {
    piVar1 = (int *)param_2[2];
    if (((short)param_4 != 0) && (0.0 <= (float)piVar1[3])) {
      *param_1 = (int)param_2;
      return;
    }
    if (((short)piVar1[0x18] == 0) || (bVar2 = false, piVar1[0x12] == 0)) {
      bVar2 = true;
    }
    if ((piVar1[6] != 0) && (bVar2)) {
      (**(code **)(piVar1[0x1b] + 4))();
      puVar3 = (undefined4 *)
               (**(code **)(*(int *)this + 0x24))
                         (auStack_28,*(undefined4 *)piVar1[5],(undefined4 *)piVar1[5],1,param_5);
      uVar4 = *puVar3;
    }
    if (piVar1[0x12] == 0) {
      (**(code **)(*piVar1 + 0x78))(*(undefined4 *)((int)this + 8),0,auStack_10);
      if ((short)param_5 != 0) {
        *(undefined2 *)(piVar1 + 0x1f) = 0;
        goto LAB_004953c4;
      }
    }
    else {
LAB_004953c4:
      if ((short)param_5 != 0) {
        (**(code **)(*piVar1 + 0x68))(piVar1 + 0x22);
      }
    }
    if (*(int *)((int)this + 0x1c) != 0) {
      if (*(int *)(*(int *)((int)this + 8) + 0xa4) != 0) {
        uStack_20 = auStack_10[0];
        uStack_1e = uStack_c;
        uStack_1a = uStack_4;
        uStack_1c = uStack_8;
        (**(code **)(*(int *)((int)this + *(short *)((int)this + 0x1a) * 0xc + 0x20) + 8))
                  (&uStack_20);
      }
      uStack_18 = auStack_10[0];
      uStack_16 = uStack_c;
      uStack_12 = uStack_4;
      uStack_14 = uStack_8;
      (**(code **)(*(int *)((int)this + *(short *)((int)this + 0x18) * 0xc + 0x20) + 8))(&uStack_18)
      ;
    }
    if ((piVar1[6] != 0) && (bVar2)) {
      puVar3 = (undefined4 *)
               (**(code **)(*(int *)this + 0x24))(auStack_24,uVar4,piVar1[5],0,param_5);
      uVar4 = *puVar3;
    }
    param_2 = (int *)*param_2;
    if (param_2 == param_3) {
      *param_1 = (int)param_2;
      return;
    }
  } while( true );
}


