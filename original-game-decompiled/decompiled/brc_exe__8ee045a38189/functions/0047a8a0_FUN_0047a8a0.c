
/* ==== FUN_0047a8a0 @ 0047a8a0 ==== 
 * signature: undefined __fastcall FUN_0047a8a0(int * param_1)
 * body: 0047a8a0-0047aa7c
 */

void __fastcall FUN_0047a8a0(int *param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined1 *puVar7;
  undefined4 uStack_1c;
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [4];
  undefined1 auStack_c [4];
  undefined2 uStack_8;
  undefined2 uStack_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  iVar2 = param_1[0x28];
  if (iVar2 != 0) {
    if (param_1[0x2b] < 0) {
      param_1[0x2b] = 0;
    }
    if (param_1[0x2c] < 0) {
      param_1[0x2c] = 0;
    }
    if ((int)*(short *)(iVar2 + 0x28) < param_1[0x2d]) {
      param_1[0x2d] = (int)*(short *)(iVar2 + 0x28);
    }
    if ((int)*(short *)(iVar2 + 0x2a) < param_1[0x2e]) {
      param_1[0x2e] = (int)*(short *)(iVar2 + 0x2a);
    }
  }
  iVar2 = (**(code **)(*(int *)param_1[0x2a] + 0x10))();
  iVar3 = (**(code **)(*(int *)param_1[0x2a] + 0x14))();
  if ((iVar2 != 0) && (iVar2 < param_1[0x2d] - param_1[0x2b])) {
    param_1[0x2d] = iVar2 + param_1[0x2b];
  }
  if ((iVar3 != 0) && (iVar3 < param_1[0x2e] - param_1[0x2c])) {
    param_1[0x2e] = param_1[0x2c] + iVar3;
  }
  if ((int *)param_1[0x29] != (int *)0x0) {
    uStack_6 = (undefined2)param_1[0x2c];
    uStack_8 = (undefined2)param_1[0x2b];
    uStack_2 = (undefined2)param_1[0x2e];
    uStack_4 = (undefined2)param_1[0x2d];
    (**(code **)(*(int *)param_1[0x29] + 0x38))();
  }
  if (param_1[0x30] == 0) {
    if ((short)param_1[0x25] != 0) {
      if (param_1 == (int *)0x0) {
        piVar6 = (int *)0x0;
        piVar5 = (int *)0x0;
        piVar4 = (int *)0x0;
      }
      else {
        piVar6 = param_1 + 8;
        piVar5 = param_1 + 0x13;
        piVar4 = param_1 + 0xf;
      }
      FUN_0049e130(param_1 + 0x16,piVar4,piVar5,param_1,piVar6,param_1[0x27] + 0x50);
      return;
    }
    sVar1 = (**(code **)(*param_1 + 0xc))(auStack_c,auStack_10,auStack_14);
    if (sVar1 != 0) {
      (**(code **)(param_1[0xf] + 8))(uStack_1c,unaff_ESI,unaff_EDI);
    }
    iVar2 = param_1[0x27] + 0x50;
    puVar7 = &stack0xffffffd6;
    sVar1 = (**(code **)(param_1[8] + 0xc))(&stack0xffffffda,&stack0xffffffd8,puVar7,iVar2);
    if (sVar1 != 0) {
      (**(code **)param_1[0x13])
                ((short)param_1[0x14] + (short)((uint)iVar2 >> 0x10),
                 *(short *)((int)param_1 + 0x52) + (short)iVar2,
                 (short)param_1[0x15] + (short)((uint)puVar7 >> 0x10));
    }
  }
  return;
}


