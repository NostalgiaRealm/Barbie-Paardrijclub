
/* ==== FUN_0041c2fb @ 0041c2fb ==== 
 * signature: undefined __register FUN_0041c2fb(void)
 * body: 0041c2fb-0041c48c
 */

void FUN_0041c2fb(void)

{
  BITMAPINFOHEADER *pBVar1;
  BYTE *lpbANDbits;
  int iVar2;
  undefined4 *puVar3;
  HICON pHVar4;
  undefined2 extraout_var;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int unaff_EBP;
  BYTE *lpbXORbits;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar9;
  undefined4 uStack_c;
  code *pcStack_8;
  
  iVar6 = -1;
  *(undefined4 *)(unaff_EBP + -0x20) = 0;
  iVar8 = *(int *)(unaff_EBP + -0xc);
  iVar7 = iVar6;
  if (-1 < iVar8 + -1) {
    iVar2 = 0;
    do {
      uVar5 = (uint)*(ushort *)(*(int *)(unaff_EBP + -0x10) + 2 + iVar2 * 0x10);
      iVar7 = iVar2;
      if (uVar5 == *(ushort *)(unaff_EBP + -0x1a)) break;
      if (iVar6 == -1) {
        if (uVar5 <= *(ushort *)(unaff_EBP + -0x1a)) {
          *(uint *)(unaff_EBP + -0x20) =
               (uint)*(ushort *)(*(int *)(unaff_EBP + -0x10) + 2 + iVar2 * 0x10);
          iVar6 = iVar2;
        }
      }
      else if (*(int *)(unaff_EBP + -0x20) < (int)uVar5) {
        iVar6 = iVar2;
      }
      iVar2 = iVar2 + 1;
      iVar8 = iVar8 + -1;
      iVar7 = iVar6;
    } while (iVar8 != 0);
  }
  if (iVar7 == -1) {
    iVar7 = 0;
  }
  *(int *)(unaff_EBP + -0x44) = *(int *)(unaff_EBP + -0x10) + iVar7 * 0x10;
  puVar3 = FUN_00406cec(*(uint *)(*(int *)(unaff_EBP + -0x44) + 8));
  *(undefined4 **)(unaff_EBP + -0x30) = puVar3;
  pcStack_8 = thunk_FUN_004030e8;
  uStack_c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_c;
  (**(code **)(**(int **)(unaff_EBP + -4) + 8))
            (*(int **)(unaff_EBP + -4),
             *(int *)(*(int *)(unaff_EBP + -0x44) + 0xc) -
             (*(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + 8)),CONCAT22(extraout_var,1));
  pBVar1 = *(BITMAPINFOHEADER **)(unaff_EBP + -0x30);
  (**(code **)**(undefined4 **)(unaff_EBP + -4))
            (*(undefined4 **)(unaff_EBP + -4),pBVar1,
             *(undefined4 *)(*(int *)(unaff_EBP + -0x44) + 8));
  FUN_0041c050(pBVar1,(undefined4 *)(unaff_EBP + -0x38),unaff_EBP + -0x3c);
  GetObjectA(*(HANDLE *)(unaff_EBP + -0x3c),0x18,(LPVOID)(unaff_EBP + -0x74));
  GetObjectA(*(HANDLE *)(unaff_EBP + -0x38),0x18,(LPVOID)(unaff_EBP + -0x5c));
  iVar8 = *(int *)(unaff_EBP + -0x68) * *(int *)(unaff_EBP + -0x6c) *
          (uint)*(ushort *)(unaff_EBP + -100);
  *(uint *)(unaff_EBP + -0x40) =
       *(int *)(unaff_EBP + -0x50) * *(int *)(unaff_EBP + -0x54) *
       (uint)*(ushort *)(unaff_EBP + -0x4c);
  *(int *)(unaff_EBP + -0x18) = *(int *)(unaff_EBP + -0x40) + iVar8;
  puVar3 = FUN_00406cec(*(uint *)(unaff_EBP + -0x18));
  *(undefined4 **)(unaff_EBP + -0x34) = puVar3;
  uVar9 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffe8;
  lpbANDbits = *(BYTE **)(unaff_EBP + -0x34);
  lpbXORbits = (BYTE *)(*(int *)(unaff_EBP + -0x34) + iVar8);
  GetBitmapBits(*(HBITMAP *)(unaff_EBP + -0x3c),iVar8,lpbANDbits);
  GetBitmapBits(*(HBITMAP *)(unaff_EBP + -0x38),*(LONG *)(unaff_EBP + -0x40),lpbXORbits);
  DeleteObject(*(HGDIOBJ *)(unaff_EBP + -0x38));
  DeleteObject(*(HGDIOBJ *)(unaff_EBP + -0x3c));
  pHVar4 = CreateIcon(DAT_0047e014,*(int *)(unaff_EBP + -0x28),*(int *)(unaff_EBP + -0x24),
                      *(BYTE *)(unaff_EBP + -0x4c),*(BYTE *)(unaff_EBP + -0x4a),lpbANDbits,
                      lpbXORbits);
  puVar3 = *(undefined4 **)(unaff_EBP + -8);
  *puVar3 = pHVar4;
  if (**(int **)(unaff_EBP + -8) == 0) {
    FUN_0041b82c(*(int **)(unaff_EBP + -8),puVar3);
  }
  *in_FS_OFFSET = uVar9;
  FUN_00402668(*(int *)(unaff_EBP + -0x34));
  return;
}


