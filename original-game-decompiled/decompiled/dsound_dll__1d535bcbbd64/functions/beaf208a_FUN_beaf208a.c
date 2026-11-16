
/* ==== FUN_beaf208a @ beaf208a ==== 
 * signature: undefined __thiscall FUN_beaf208a(void * this, undefined4 param_1, int param_2, int * param_3, int * param_4, undefined4 param_5, undefined4 * param_6)
 * body: beaf208a-beaf2238
 */

void __thiscall
FUN_beaf208a(void *this,undefined4 param_1,int param_2,int *param_3,int *param_4,undefined4 param_5,
            undefined4 *param_6)

{
  uint uVar1;
  longlong lVar2;
  int iVar3;
  undefined4 *in_EAX;
  int iVar4;
  int iVar5;
  int unaff_EBX;
  int unaff_ESI;
  int iVar6;
  bool in_ZF;
  undefined8 uVar7;
  int unaff_retaddr;
  
  if (!in_ZF) {
    *in_EAX = 0;
  }
  if (param_6 != (undefined4 *)0x0) {
    *param_6 = 0;
  }
  iVar4 = (**(code **)(**(int **)((int)this + 4) + 0x20))(&param_1,&param_2);
  iVar3 = param_2;
  if (iVar4 != 0) {
    unaff_retaddr = 0;
    unaff_EBX = 0;
  }
  iVar4 = *(int *)(param_2 + 0x24);
  iVar6 = unaff_ESI;
  switch(iVar4) {
  case 0:
    unaff_ESI = *(int *)((int)this + 0x28);
    iVar6 = 0;
    break;
  case 1:
  case 2:
    unaff_ESI = *(int *)(param_2 + 0x48);
    iVar6 = *(int *)((int)this + 0x28) - unaff_retaddr;
    if (iVar6 < 0) {
      iVar6 = iVar6 + *(int *)(*(int *)((int)this + 4) + 4);
    }
    lVar2 = (longlong)*(int *)(param_2 + 0x44) * (longlong)iVar6;
    uVar1 = *(uint *)(*(int *)((int)this + 4) + 0x14);
    uVar7 = __alldiv((uint)lVar2,(uint)((ulonglong)lVar2 >> 0x20),uVar1,(int)uVar1 >> 0x1f);
    iVar6 = (int)uVar7;
    break;
  case 3:
    iVar6 = *(int *)((int)this + 0x28) - unaff_retaddr;
    if (iVar6 < 0) {
      iVar6 = iVar6 + *(int *)(*(int *)((int)this + 4) + 4);
    }
    lVar2 = (longlong)*(int *)(param_2 + 0x44) * (longlong)iVar6;
    uVar1 = *(uint *)(*(int *)((int)this + 4) + 0x14);
    uVar7 = __alldiv((uint)lVar2,(uint)((ulonglong)lVar2 >> 0x20),uVar1,(int)uVar1 >> 0x1f);
    unaff_ESI = unaff_EBX;
    iVar6 = (int)uVar7;
  }
  iVar5 = iVar6;
  switch(*(undefined4 *)(iVar3 + 0x20)) {
  case 1:
  case 2:
  case 3:
    iVar5 = *(int *)((int)this + 0x28);
    break;
  case 4:
    iVar5 = *(int *)(iVar3 + 0x4c);
    if ((unaff_EBX < *(int *)(iVar3 + 0x50)) && (iVar5 <= unaff_EBX)) {
      iVar5 = unaff_ESI + 1;
    }
    break;
  case 5:
    if ((*(int *)(iVar3 + 0x4c) <= unaff_EBX) ||
       (iVar5 = *(int *)(iVar3 + 0x4c), unaff_EBX < *(int *)(iVar3 + 0x50))) {
      iVar5 = unaff_ESI + 1;
    }
  }
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar5 = iVar5 - unaff_ESI;
    if (iVar5 < 1) {
      iVar5 = iVar5 + *(int *)(*(int *)((int)this + 4) + 4);
    }
    iVar5 = iVar5 + -1;
    if (iVar5 < 1) {
      iVar5 = 0;
    }
    lVar2 = (longlong)*(int *)(iVar3 + 0x44) * (longlong)iVar5;
    uVar1 = *(uint *)(*(int *)((int)this + 4) + 0x14);
    uVar7 = __alldiv((uint)lVar2,(uint)((ulonglong)lVar2 >> 0x20),uVar1,(int)uVar1 >> 0x1f);
    iVar4 = (int)uVar7;
  }
  iVar4 = *(int *)(iVar3 + 0x54) - iVar4;
  if (iVar4 < 0) {
    do {
      iVar4 = iVar4 + *(int *)(iVar3 + 4);
    } while (iVar4 < 0);
  }
  iVar5 = *(int *)(iVar3 + 4);
  for (iVar6 = (((uint)(*(int *)(iVar3 + 0x30) * 10) >> 10) - iVar6) + *(int *)(iVar3 + 0x54);
      iVar5 <= iVar6; iVar6 = iVar6 - iVar5) {
  }
  for (; iVar6 < 0; iVar6 = iVar6 + iVar5) {
  }
  if (param_3 != (int *)0x0) {
    *param_3 = iVar4 << (*(byte *)(iVar3 + 0x2c) & 0x1f);
  }
  if (param_4 != (int *)0x0) {
    *param_4 = iVar6 << (*(byte *)(iVar3 + 0x2c) & 0x1f);
  }
  return;
}


