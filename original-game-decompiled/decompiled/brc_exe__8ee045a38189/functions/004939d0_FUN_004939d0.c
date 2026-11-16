
/* ==== FUN_004939d0 @ 004939d0 ==== 
 * signature: undefined __fastcall FUN_004939d0(void * param_1)
 * body: 004939d0-00493a8a
 */

void __fastcall FUN_004939d0(void *param_1)

{
  int iVar1;
  short sVar2;
  short sVar3;
  int *piVar4;
  undefined4 unaff_ESI;
  undefined4 local_4;
  
  local_4 = param_1;
  piVar4 = FUN_0046c780();
  (**(code **)(**(int **)((int)param_1 + 0x34) + 0x1c))(&local_4,(int)&local_4 + 2);
  sVar2 = (short)((uint)unaff_ESI >> 0x10);
  FUN_00493a90(param_1,(*(short *)((int)param_1 + 0x2c) + (short)unaff_ESI) -
                       *(short *)((int)param_1 + 0x30),
               (*(short *)((int)param_1 + 0x2e) + sVar2) - *(short *)((int)param_1 + 0x32));
  *(short *)((int)param_1 + 0x30) = (short)unaff_ESI;
  *(short *)((int)param_1 + 0x32) = sVar2;
  sVar2 = FUN_0046c8b0((int)piVar4);
  sVar3 = FUN_0046c8c0((int)piVar4);
  if ((((*(short *)((int)param_1 + 0x30) < 1) ||
       (sVar2 + -1 <= (int)*(short *)((int)param_1 + 0x30))) ||
      (*(short *)((int)param_1 + 0x32) < 1)) || (sVar3 + -1 <= (int)*(short *)((int)param_1 + 0x32))
     ) {
    sVar2 = FUN_0046c8b0((int)piVar4);
    *(short *)((int)param_1 + 0x30) = sVar2 >> 1;
    sVar2 = FUN_0046c8c0((int)piVar4);
    iVar1 = **(int **)((int)param_1 + 0x34);
    *(short *)((int)param_1 + 0x32) = sVar2 >> 1;
    (**(code **)(iVar1 + 0x20))(*(undefined2 *)((int)param_1 + 0x30),sVar2 >> 1);
  }
  return;
}


