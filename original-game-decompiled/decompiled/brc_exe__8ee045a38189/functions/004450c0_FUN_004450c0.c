
/* ==== FUN_004450c0 @ 004450c0 ==== 
 * signature: undefined __thiscall FUN_004450c0(void * this, int param_1)
 * body: 004450c0-00445284
 */

void __thiscall FUN_004450c0(void *this,int param_1)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  char *pcVar10;
  bool bVar11;
  
  iVar4 = *(int *)(*(int *)(param_1 + 8) + 0x11c);
  if (iVar4 == 0x2727) {
    FUN_0041d190(this,s_DB0272_00806a74);
    pcVar6 = *(char **)(*(int *)((int)this + 0xec) + 0x100);
    if (pcVar6 == (char *)0x0) {
      pcVar6 = &DAT_008098d4;
    }
    uVar7 = 0xffffffff;
    do {
      pcVar10 = pcVar6;
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      pcVar10 = pcVar6 + 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar10;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7;
    pcVar6 = pcVar10 + -uVar7;
    pcVar10 = (char *)&DAT_0080a210;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar10 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar10 = pcVar10 + 1;
    }
    if (*(undefined4 **)((int)this + 2000) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)((int)this + 2000))(1);
    }
    *(undefined4 *)((int)this + 2000) = 0;
    *(undefined2 *)((int)this + 200) = 0;
    FUN_0041be80(this,&DAT_00806a30);
    FUN_004535c0(*(int **)((int)this + 0xec));
    (**(code **)(**(int **)((int)this + 0xec) + 8))(0,0,0x447a0000);
  }
  else if (iVar4 == 0x2728) {
    pbVar3 = *(byte **)(*(int *)((int)this + 0xec) + 0x100);
    if (pbVar3 == (byte *)0x0) {
      pbVar3 = &DAT_008098d4;
    }
    pbVar9 = &DAT_00806a30;
    do {
      bVar2 = *pbVar3;
      bVar11 = bVar2 < *pbVar9;
      if (bVar2 != *pbVar9) {
LAB_0044512a:
        iVar4 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
        goto LAB_0044512f;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar3[1];
      bVar11 = bVar2 < pbVar9[1];
      if (bVar2 != pbVar9[1]) goto LAB_0044512a;
      pbVar3 = pbVar3 + 2;
      pbVar9 = pbVar9 + 2;
    } while (bVar2 != 0);
    iVar4 = 0;
LAB_0044512f:
    if (iVar4 == 0) {
      (**(code **)(*(int *)(*(int *)(param_1 + 8) + 0xc4) + 4))(2,1);
      FUN_0041d190(this,s_DB0273_00806a8c);
      *(int *)(*(int *)((int)this + 0x1b8) + 0x34c) =
           *(int *)(*(int *)((int)this + 0x1b8) + 0x34c) + 1;
      if (*(int *)(*(int *)((int)this + 0x1b8) + 0x3d0) == 0xd) {
        *(undefined4 *)(*(int *)((int)this + 0x1b8) + 0x3d0) = 0x11;
        *(undefined4 *)(*(int *)((int)this + 0x1b8) + 0x3d4) = 7;
      }
      piVar5 = FUN_0041d020(this,s_badgeswon_bird_00806a7c,(char *)0x0);
      *(int **)((int)this + 0x6d8) = piVar5;
      piVar5[0x47] = 0x2715;
      FUN_00401d50((char *)(*(int *)((int)this + 0x1b8) + 0x270),DAT_00809a60);
      *(undefined2 *)((int)this + 0x7be) = 1;
      FUN_0041be80(this,(char *)&DAT_0080a210);
      *(undefined2 *)((int)this + 200) = 1;
      return;
    }
  }
  return;
}


