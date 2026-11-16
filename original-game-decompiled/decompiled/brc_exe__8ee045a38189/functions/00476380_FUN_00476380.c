
/* ==== FUN_00476380 @ 00476380 ==== 
 * signature: undefined __thiscall FUN_00476380(void * this, int * param_1)
 * body: 00476380-00476450
 */

void __thiscall FUN_00476380(void *this,int *param_1)

{
  code *pcVar1;
  code *pcVar2;
  short sVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 unaff_EBX;
  undefined4 *puVar7;
  undefined4 unaff_EBP;
  undefined1 auStackY_20408 [131032];
  undefined1 auStack_40c [4];
  undefined1 auStack_408 [4];
  undefined4 *local_404;
  undefined1 local_400 [1024];
  
  piVar4 = FUN_0046c780();
  puVar7 = (undefined4 *)((int)this + 8);
  local_404 = puVar7;
  if ((*(int *)((int)this + 8) == 0) &&
     (iVar5 = (**(code **)(**(int **)(piVar4[5] + 0xc) + 0x14))
                        (*(int **)(piVar4[5] + 0xc),0x44,local_400,puVar7,0), iVar5 != 0)) {
    *puVar7 = 0;
    return;
  }
  iVar5 = 0;
  pcVar1 = *(code **)(*param_1 + 0x24);
  sVar3 = (*pcVar1)();
  if (0 < sVar3) {
    pcVar2 = *(code **)(*param_1 + 0x1c);
    do {
      (*pcVar2)(auStack_40c,iVar5);
      iVar6 = (short)iVar5 * 4;
      auStack_408[iVar6] = (char)((uint)unaff_EBP >> 8);
      auStack_408[iVar6 + 1] = (char)((uint)unaff_EBP >> 0x18);
      auStack_408[iVar6 + 2] = (char)((uint)unaff_EBX >> 8);
      auStack_408[iVar6 + 3] = 0x40;
      iVar5 = iVar5 + 1;
      sVar3 = (*pcVar1)();
      puVar7 = local_404;
    } while ((short)iVar5 < sVar3);
  }
  iVar5 = *(int *)*puVar7;
  sVar3 = (*pcVar1)(local_400);
  (**(code **)(iVar5 + 0x18))(*puVar7,0,0,(int)sVar3);
  return;
}


