
/* ==== FUN_beaf2080 @ beaf2080 ==== 
 * signature: undefined __thiscall FUN_beaf2080(void * this, int * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: beaf2080-beaf2089
 */

void __thiscall FUN_beaf2080(void *this,int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  int unaff_EBX;
  int unaff_ESI;
  int iVar5;
  undefined8 uVar6;
  int *unaff_retaddr;
  int iStack_c;
  undefined1 auStack_8 [4];
  int iStack_4;
  
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  iVar3 = (**(code **)(**(int **)((int)this + 4) + 0x20))(auStack_8,&iStack_4);
  if (iVar3 != 0) {
    iStack_c = 0;
    unaff_EBX = 0;
  }
  iVar3 = *(int *)(iStack_4 + 0x24);
  iVar5 = unaff_ESI;
  switch(iVar3) {
  case 0:
    unaff_ESI = *(int *)((int)this + 0x28);
    iVar5 = 0;
    break;
  case 1:
  case 2:
    unaff_ESI = *(int *)(iStack_4 + 0x48);
    iVar5 = *(int *)((int)this + 0x28) - iStack_c;
    if (iVar5 < 0) {
      iVar5 = iVar5 + *(int *)(*(int *)((int)this + 4) + 4);
    }
    lVar2 = (longlong)*(int *)(iStack_4 + 0x44) * (longlong)iVar5;
    uVar1 = *(uint *)(*(int *)((int)this + 4) + 0x14);
    uVar6 = __alldiv((uint)lVar2,(uint)((ulonglong)lVar2 >> 0x20),uVar1,(int)uVar1 >> 0x1f);
    iVar5 = (int)uVar6;
    break;
  case 3:
    iVar5 = *(int *)((int)this + 0x28) - iStack_c;
    if (iVar5 < 0) {
      iVar5 = iVar5 + *(int *)(*(int *)((int)this + 4) + 4);
    }
    lVar2 = (longlong)*(int *)(iStack_4 + 0x44) * (longlong)iVar5;
    uVar1 = *(uint *)(*(int *)((int)this + 4) + 0x14);
    uVar6 = __alldiv((uint)lVar2,(uint)((ulonglong)lVar2 >> 0x20),uVar1,(int)uVar1 >> 0x1f);
    unaff_ESI = unaff_EBX;
    iVar5 = (int)uVar6;
  }
  iVar4 = iVar5;
  switch(*(undefined4 *)(iStack_4 + 0x20)) {
  case 1:
  case 2:
  case 3:
    iVar4 = *(int *)((int)this + 0x28);
    break;
  case 4:
    iVar4 = *(int *)(iStack_4 + 0x4c);
    if ((unaff_EBX < *(int *)(iStack_4 + 0x50)) && (iVar4 <= unaff_EBX)) {
      iVar4 = unaff_ESI + 1;
    }
    break;
  case 5:
    if ((*(int *)(iStack_4 + 0x4c) <= unaff_EBX) ||
       (iVar4 = *(int *)(iStack_4 + 0x4c), unaff_EBX < *(int *)(iStack_4 + 0x50))) {
      iVar4 = unaff_ESI + 1;
    }
  }
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar4 = iVar4 - unaff_ESI;
    if (iVar4 < 1) {
      iVar4 = iVar4 + *(int *)(*(int *)((int)this + 4) + 4);
    }
    iVar4 = iVar4 + -1;
    if (iVar4 < 1) {
      iVar4 = 0;
    }
    lVar2 = (longlong)*(int *)(iStack_4 + 0x44) * (longlong)iVar4;
    uVar1 = *(uint *)(*(int *)((int)this + 4) + 0x14);
    uVar6 = __alldiv((uint)lVar2,(uint)((ulonglong)lVar2 >> 0x20),uVar1,(int)uVar1 >> 0x1f);
    iVar3 = (int)uVar6;
  }
  iVar3 = *(int *)(iStack_4 + 0x54) - iVar3;
  if (iVar3 < 0) {
    do {
      iVar3 = iVar3 + *(int *)(iStack_4 + 4);
    } while (iVar3 < 0);
  }
  iVar4 = *(int *)(iStack_4 + 4);
  for (iVar5 = (((uint)(*(int *)(iStack_4 + 0x30) * 10) >> 10) - iVar5) + *(int *)(iStack_4 + 0x54);
      iVar4 <= iVar5; iVar5 = iVar5 - iVar4) {
  }
  for (; iVar5 < 0; iVar5 = iVar5 + iVar4) {
  }
  if (unaff_retaddr != (int *)0x0) {
    *unaff_retaddr = iVar3 << (*(byte *)(iStack_4 + 0x2c) & 0x1f);
  }
  if (param_1 != (int *)0x0) {
    *param_1 = iVar5 << (*(byte *)(iStack_4 + 0x2c) & 0x1f);
  }
  return;
}


