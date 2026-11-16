
/* ==== FUN_00466b80 @ 00466b80 ==== 
 * signature: undefined __thiscall FUN_00466b80(void * this, int param_1, short param_2, short param_3)
 * body: 00466b80-00466cda
 */

void __thiscall FUN_00466b80(void *this,int param_1,short param_2,short param_3)

{
  char cVar1;
  short sVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  int unaff_EBX;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcStack_44;
  undefined1 uStack_3c;
  undefined1 auStack_3b [7];
  int iStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  int local_4;
  
  if (*(int *)((int)this + 0x124) != 0) {
    local_10 = 0;
    local_c = 0;
    iStack_2c = (int)*(short *)((int)this + 0x100);
    iVar6 = (int)param_2;
    local_8 = (int)*(short *)((int)this + 0xfc) + iStack_2c * -2;
    local_4 = (int)*(short *)((int)this + 0xfe) + iStack_2c * -2;
    iStack_28 = param_3 + iStack_2c;
    iStack_2c = iVar6 + iStack_2c;
    puStack_30 = &local_10;
    iStack_34 = 0x466be6;
    iStack_34 = FUN_004671e0(param_1);
    pcStack_44 = (char *)0x466bfc;
    FUN_00401f80(&uStack_3c,(undefined4 *)((int)this + 0x11c));
    (**(code **)(**(int **)((int)this + 0x124) + 0x1c))();
    if (*(short *)((int)this + 0x128) != 0) {
      iStack_28 = iVar6 + 1;
      sVar2 = *(short *)((int)this + 0xfe);
      pcStack_44 = (char *)0x0;
      iStack_2c = CONCAT22((short)((uint)(iVar6 + -1 + (int)*(short *)((int)this + 0xfc)) >> 0x10),
                           *(short *)((int)this + 0x120));
      FUN_0045f020(&pcStack_44,*(short *)((int)this + 0x120) + 1);
      pcVar7 = *(char **)((int)this + 0x11c);
      if (pcVar7 == (char *)0x0) {
        pcVar7 = &DAT_008098d4;
      }
      uVar4 = 0xffffffff;
      do {
        pcVar8 = pcVar7;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar8 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar8;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar7 = pcVar8 + -uVar4;
      pcVar8 = pcStack_44;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar8 = pcVar8 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar8 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar8 = pcVar8 + 1;
      }
      uVar3 = (**(code **)(**(int **)((int)this + 0x124) + 0x20))();
      iStack_34 = CONCAT22(iStack_34._2_2_,uVar3);
      (**(code **)(*(int *)this + 0xac))
                (sVar2 + -1 + (int)param_3,iStack_34 + 1 + unaff_EBX,auStack_3b,&puStack_30);
    }
  }
  return;
}


