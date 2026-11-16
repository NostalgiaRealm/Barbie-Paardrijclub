
/* ==== FUN_1040_05bb @ 1040:05bb ==== 
 * signature: undefined __stdcall16near FUN_1040_05bb(void)
 * body: 1040:05bb-1040:06bd
 */

undefined4 FUN_1040_05bb(int param_1,long param_2,ulong param_3,int param_4,uint param_5)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  char cVar5;
  undefined2 uVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  int iVar11;
  
  iVar3 = DAT_1060_0530;
  uVar2 = DAT_1060_052a;
  param_2 = (param_3 & 0xffff) + param_2;
  uVar6 = 0x3c4;
  out(0x3c4,2);
  iVar11 = DAT_1060_052c;
  do {
    uVar6 = CONCAT11((char)((uint)uVar6 >> 8),0x11);
    do {
      lVar10 = param_2;
      cVar5 = (char)uVar6;
      out(0x3c5,cVar5);
      uVar9 = 0;
      do {
        iVar7 = (int)uVar9;
        *(undefined2 *)(iVar7 + iVar11) =
             CONCAT11(*(undefined1 *)(lVar10 + 4 + uVar9 * 4),*(undefined1 *)(lVar10 + uVar9 * 4));
        *(undefined2 *)(iVar7 + iVar11 + 2) =
             CONCAT11(*(undefined1 *)(lVar10 + 0xc + uVar9 * 4),
                      *(undefined1 *)(lVar10 + 8 + uVar9 * 4));
        *(undefined2 *)(iVar7 + iVar11 + 4) =
             CONCAT11(*(undefined1 *)(lVar10 + 0x14 + uVar9 * 4),
                      *(undefined1 *)(lVar10 + 0x10 + uVar9 * 4));
        uVar1 = *(undefined1 *)(lVar10 + 0x1c + uVar9 * 4);
        uVar4 = CONCAT11(uVar1,*(undefined1 *)(lVar10 + 0x18 + uVar9 * 4));
        *(undefined2 *)(iVar7 + iVar11 + 6) = uVar4;
        uVar9 = (ulong)(iVar7 + 8U);
      } while ((int)(iVar7 + 8U) < (int)(param_5 >> 2 & 0xfff8));
      param_2 = lVar10 + 1;
      uVar6 = CONCAT11((char)((uint)uVar6 >> 8),cVar5 << 1);
    } while (-1 < cVar5);
    if ((param_5 & 8) != 0) {
      uVar6 = 0x3c5;
      out(0x3c5,0x11);
      uVar8 = param_5 - 8 >> 2;
      uVar9 = (ulong)uVar8;
      *(undefined2 *)(uVar8 + iVar11) =
           CONCAT11(*(undefined1 *)(param_2 + uVar9 * 4),*(undefined1 *)(lVar10 + -3 + uVar9 * 4));
      out(0x3c5,0x22);
      *(undefined2 *)(uVar8 + iVar11) =
           CONCAT11(*(undefined1 *)(lVar10 + 2 + uVar9 * 4),*(undefined1 *)(lVar10 + -2 + uVar9 * 4)
                   );
      out(0x3c5,0x44);
      *(undefined2 *)(uVar8 + iVar11) =
           CONCAT11(*(undefined1 *)(lVar10 + 3 + uVar9 * 4),*(undefined1 *)(lVar10 + -1 + uVar9 * 4)
                   );
      uVar4 = CONCAT11(uVar1,0x88);
      out(0x3c5,0x88);
      *(undefined2 *)(uVar8 + iVar11) =
           CONCAT11(*(undefined1 *)(lVar10 + 4 + uVar9 * 4),*(undefined1 *)(lVar10 + uVar9 * 4));
    }
    iVar11 = iVar11 + iVar3;
    param_2 = param_2 + (param_1 + -4);
    param_4 = param_4 + -1;
  } while (param_4 != 0);
  return CONCAT22(uVar6,uVar4);
}


