
/* ==== FUN_1000_157d @ 1000:157d ==== 
 * signature: undefined __cdecl16far FUN_1000_157d(void)
 * body: 1000:157d-1000:1623
 */

undefined2 __cdecl16far FUN_1000_157d(uint param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int in_BX;
  uint uVar3;
  code *pcVar4;
  undefined2 unaff_CS;
  undefined2 uVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  undefined4 uVar9;
  uint uVar10;
  
  uVar5 = 0x1020;
  do {
    if (param_1 < 0xffe7) {
      bVar7 = false;
      if (*(int *)((int)(undefined4 *)&DAT_1020_011c + 2) != 0) {
        pcVar4 = (code *)0x16d8;
        while( true ) {
          uVar3 = *(uint *)&DAT_1020_0126;
          uVar6 = (uint)((ulong)*(undefined4 *)&DAT_1020_0120 >> 0x10);
          in_BX = (int)*(undefined4 *)&DAT_1020_0120;
          uVar10 = uVar6;
          do {
            do {
              unaff_CS = 0x1000;
              uVar9 = (*pcVar4)();
              if (!bVar7) {
                if (pcVar4 == (code *)0x16d8) goto LAB_1000_15ee;
                goto LAB_1000_15eb;
              }
              puVar1 = (undefined4 *)(in_BX + 0xe);
              in_BX = (int)*puVar1;
              bVar7 = uVar6 < uVar3;
              bVar8 = uVar6 != uVar3;
              uVar6 = (uint)((ulong)*puVar1 >> 0x10);
            } while (bVar8);
            uVar3 = *(uint *)((int)*(undefined4 *)&DAT_1020_0120 + 0x14);
            uVar6 = (uint)((ulong)*(undefined4 *)&DAT_1020_011c >> 0x10);
            in_BX = (int)*(undefined4 *)&DAT_1020_011c;
            bVar7 = uVar6 < uVar10;
            bVar8 = uVar6 != uVar10;
            uVar10 = uVar6;
          } while (bVar8);
          bVar7 = pcVar4 < (code *)0x1430;
          if (pcVar4 == (code *)0x1430) break;
          pcVar4 = (code *)0x1430;
        }
      }
      FUN_1000_1648();
      if (!bVar7) {
LAB_1000_15eb:
        uVar9 = FUN_1000_16d8();
LAB_1000_15ee:
        *(undefined2 *)((int)(undefined4 *)&DAT_1020_0120 + 2) = (int)((ulong)uVar9 >> 0x10);
        *(int *)&DAT_1020_0120 = in_BX;
        return (int)uVar9;
      }
    }
    if (*(int *)&DAT_1020_011a == 0 && *(int *)&DAT_1020_0118 == 0) {
      return 0;
    }
    iVar2 = (*(code *)*(undefined2 *)&DAT_1020_0118)(unaff_CS,param_1);
    if (iVar2 == 0) {
      return 0;
    }
  } while( true );
}


