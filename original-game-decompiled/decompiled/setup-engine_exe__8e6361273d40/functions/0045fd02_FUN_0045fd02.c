
/* ==== FUN_0045fd02 @ 0045fd02 ==== 
 * signature: undefined __register FUN_0045fd02(char * param_1, undefined2 param_2)
 * body: 0045fd02-0045fd03
 */

void FUN_0045fd02(char *param_1,undefined2 param_2)

{
  int *piVar1;
  bool bVar2;
  undefined1 uVar3;
  byte bVar4;
  int iVar5;
  char *pcVar6;
  LPCSTR pCVar7;
  undefined4 uVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  int iVar9;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  ushort uVar10;
  undefined4 uStack_3c;
  code *pcStack_38;
  
  *param_1 = *param_1 + (char)param_1;
  *param_1 = *param_1 + (char)param_1;
  *(char *)(unaff_EBP + -0x75) = *(char *)(unaff_EBP + -0x75) + (char)param_2;
  uVar3 = in(param_2);
  iVar9 = CONCAT31((int3)((uint)param_1 >> 8),uVar3);
  pcStack_38 = thunk_FUN_004030e8;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  *(undefined1 *)(unaff_EBP + -1) = 0;
  piVar1 = *(int **)(iVar9 + 0x1c4);
  TForm_get_Caption(piVar1,(int *)(unaff_EBP + -0x14));
  FUN_00406f34(*(int *)(unaff_EBP + -0x14),(int *)(unaff_EBP + -0x10));
  TForm_set_Caption(piVar1,*(uint **)(unaff_EBP + -0x10));
  TForm_get_Caption(*(int **)(iVar9 + 0x1c4),(int *)(unaff_EBP + -8));
  iVar5 = FUN_004035f8(*(int *)(unaff_EBP + -8));
  if (((iVar5 < 2) || (**(char **)(unaff_EBP + -8) != '\\')) ||
     (*(char *)(*(int *)(unaff_EBP + -8) + 1) != '\\')) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if ((bVar2) && ((DAT_0047f08b & 2) == 0)) {
    FUN_0042cd18(DAT_0047ede4,(undefined *)0x0,CONCAT31((int3)((uint)extraout_ECX >> 8),2),0);
    goto LAB_0045ff33;
  }
  if (bVar2) {
    FUN_004037fc(*(int *)(unaff_EBP + -8),3,0x7fffffff,(int *)(unaff_EBP + -0x18));
    FUN_0045b4a8(*(int *)(unaff_EBP + -0x18),(int *)(unaff_EBP + -0x10));
    FUN_00403644((int *)(unaff_EBP + -8),(undefined4 *)(DelphiKnownData_0045ff6f + 9),
                 *(undefined4 **)(unaff_EBP + -0x10));
  }
  else {
    FUN_0045b4a8(*(int *)(unaff_EBP + -8),(int *)(unaff_EBP + -0x10));
    FUN_00403518((int *)(unaff_EBP + -8),*(int *)(unaff_EBP + -0x10));
  }
  FUN_0042d5b8(*(LPCSTR *)(unaff_EBP + -8),(int *)(unaff_EBP + -0x10));
  FUN_00403518((int *)(unaff_EBP + -8),*(int *)(unaff_EBP + -0x10));
  TForm_set_Caption(*(int **)(iVar9 + 0x1c4),*(uint **)(unaff_EBP + -8));
  if (bVar2) {
    iVar9 = FUN_004037c8((int *)(unaff_EBP + -8));
    pcVar6 = FUN_00407b4c((char *)(iVar9 + 2),'\\');
    if (pcVar6 == (char *)0x0) {
      FUN_0042cd18(DAT_0047ecc8,(undefined *)0x0,CONCAT31((int3)((uint)extraout_ECX_02 >> 8),2),0);
      goto LAB_0045ff33;
    }
LAB_0045feaa:
    FUN_004037fc(*(int *)(unaff_EBP + -8),3,0x7fffffff,(int *)(unaff_EBP + -0x10));
    pCVar7 = FUN_004253f8((char *)(DelphiKnownData_0045ff6f + 0x15),*(LPCSTR *)(unaff_EBP + -0x10));
    if (pCVar7 == (LPCSTR)0x0) {
      FUN_004074a4(*(char **)(unaff_EBP + -8),(int *)(unaff_EBP + -0x10));
      FUN_0042d548(*(int *)(unaff_EBP + -0x10),(int *)(unaff_EBP + -0xc));
      uVar8 = FUN_0042cf00(*(LPCSTR *)(unaff_EBP + -0xc));
      if ((char)uVar8 == '\0') {
        FUN_0042cd18(DAT_0047ecc4,(undefined *)0x0,CONCAT31((int3)((uint)extraout_ECX_04 >> 8),2),0)
        ;
      }
      else {
        *(undefined1 *)(unaff_EBP + -1) = 1;
      }
    }
    else {
      uVar10 = 0;
      FUN_0045b504(0x45ff84,(int *)(unaff_EBP + -0x18));
      FUN_00454a58(5,*(undefined4 *)(unaff_EBP + -0x18),(int *)(unaff_EBP + -0x10));
      FUN_0042cd18(*(undefined **)(unaff_EBP + -0x10),(undefined *)0x0,
                   CONCAT31((int3)((uint)extraout_ECX_03 >> 8),2),uVar10);
    }
  }
  else {
    if ((DAT_0047f088 & 0x80) == 0) {
      iVar9 = 4;
    }
    else {
      iVar9 = 3;
    }
    iVar5 = FUN_004035f8(*(int *)(unaff_EBP + -8));
    uVar8 = extraout_ECX_00;
    if (iVar9 <= iVar5) {
      bVar4 = FUN_004027fc(**(byte **)(unaff_EBP + -8));
      uVar8 = extraout_ECX_01;
      if ((((byte)(bVar4 + 0xbf) < 0x1a) && (*(char *)(*(int *)(unaff_EBP + -8) + 1) == ':')) &&
         (*(char *)(*(int *)(unaff_EBP + -8) + 2) == '\\')) goto LAB_0045feaa;
    }
    FUN_0042cd18(DAT_0047ecc8,(undefined *)0x0,CONCAT31((int3)((uint)uVar8 >> 8),2),0);
  }
LAB_0045ff33:
  *in_FS_OFFSET = uStack_3c;
  pcStack_38 = (code *)0x45ff48;
  FUN_00403484((int *)(unaff_EBP + -0x18));
  pcStack_38 = (code *)0x45ff50;
  FUN_00403484((int *)(unaff_EBP + -0x14));
  pcStack_38 = (code *)0x45ff5d;
  FUN_004034a4((int *)(unaff_EBP + -0x10),3);
  return;
}


