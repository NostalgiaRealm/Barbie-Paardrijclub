
/* ==== FUN_20020ef0 @ 20020ef0 ==== 
 * signature: undefined4 __fastcall FUN_20020ef0(undefined4 * param_1)
 * body: 20020ef0-2002100d
 */

undefined4 __fastcall FUN_20020ef0(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  
  bVar1 = true;
  pcVar4 = (char *)*param_1;
  uVar5 = param_1[1];
  do {
    if (uVar5 < 4) {
LAB_20020f2a:
      if (bVar1) {
        return 2;
      }
      iVar2 = FUN_20020b00(*(uint *)(pcVar4 + 4));
      uVar5 = FUN_20021010((uint)*(ushort *)(pcVar4 + 10));
      param_1[3] = uVar5;
      if (0x40 < uVar5) {
        return 6;
      }
      iVar3 = FUN_20021010((uint)*(ushort *)(pcVar4 + 8));
      param_1[2] = iVar3;
      iVar3 = FUN_20021010((uint)*(ushort *)(pcVar4 + 0xc));
      param_1[4] = iVar3;
      param_1[0x187] = 0;
      pcVar4 = pcVar4 + iVar2 + 8;
      param_1[5] = (int)(50000000 / (ulonglong)(uint)param_1[4]);
      param_1[0x189] = param_1[3] + -1;
      uVar5 = 0;
      piVar7 = param_1 + 0x18a;
      do {
        iVar2 = FUN_20020b00(*(uint *)(pcVar4 + 4));
        iVar3 = FUN_2000b3f0(pcVar4,&DAT_20037b88,4);
        uVar6 = uVar5;
        piVar8 = piVar7;
        if (iVar3 == 0) {
          *piVar7 = (int)(pcVar4 + 8);
          *(undefined1 *)((int)param_1 + uVar5 + 0x728) = 0;
          *(undefined1 *)((int)param_1 + uVar5 + 0x768) = 1;
          piVar8 = piVar7 + 1;
          uVar6 = uVar5 + 1;
          uVar5 = FUN_20020d70((int)param_1,uVar5);
          piVar7[0x60] = uVar5;
        }
        pcVar4 = pcVar4 + iVar2 + 8;
        uVar5 = uVar6;
        piVar7 = piVar8;
      } while (uVar6 < (uint)param_1[3]);
      return 0;
    }
    uVar5 = uVar5 - 1;
    iVar2 = FUN_2000b3f0(pcVar4,&DAT_20037b80,4);
    if (iVar2 == 0) {
      bVar1 = false;
      goto LAB_20020f2a;
    }
    pcVar4 = pcVar4 + 1;
  } while( true );
}


