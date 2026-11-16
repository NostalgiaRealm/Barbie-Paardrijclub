
/* ==== FUN_0044d8ae @ 0044d8ae ==== 
 * signature: undefined __register FUN_0044d8ae(undefined4 * param_1, char * param_2, int * param_3, int * param_4)
 * body: 0044d8ae-0044d8af
 */

void FUN_0044d8ae(undefined4 *param_1,char *param_2,int *param_3,int *param_4)

{
  char cVar1;
  int iVar2;
  LPSTR pCVar3;
  int iVar4;
  undefined4 uVar5;
  int *in_FS_OFFSET;
  int iStackY_44;
  int iStackY_38;
  code *pcStackY_34;
  int *piVar6;
  int iStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  undefined4 *puStack_14;
  undefined4 *puStack_10;
  char *pcStack_c;
  undefined4 *puStack_8;
  
  puStack_24 = &stack0xfffffffc;
  pcStack_c = (char *)0x0;
  puStack_10 = (undefined4 *)0x0;
  puStack_14 = (undefined4 *)0x0;
  pcStack_28 = thunk_FUN_004030e8;
  iStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_2c;
  puStack_8 = param_1;
  FUN_004078f8((int *)&pcStack_c);
  cVar1 = FUN_0044d484(pcStack_c);
  *param_2 = cVar1;
  FUN_004034d4(param_3,puStack_8);
  iVar2 = FUN_004035f8(*param_3);
  if ((1 < iVar2) && (*(char *)*param_3 == '[')) {
    pCVar3 = FUN_0042537c((LPCSTR)*param_3);
    if (*pCVar3 == ']') {
      pcStackY_34 = (code *)0x44d919;
      piVar6 = param_3;
      iVar2 = FUN_004035f8(*param_3);
      pcStackY_34 = (code *)0x44d92a;
      FUN_004037fc(*param_3,2,iVar2 - 2,piVar6);
      goto LAB_0044d969;
    }
  }
  FUN_004074a4((char *)*param_3,(int *)&puStack_10);
  if (puStack_10 == (undefined4 *)0x0) {
    FUN_004074a4(pcStack_c,(int *)&puStack_10);
  }
  else {
    iVar2 = FUN_004035f8((int)puStack_10);
    FUN_0040383c(param_3,1,iVar2);
  }
  cVar1 = FUN_0044d484((undefined1 *)puStack_10);
  *param_2 = cVar1;
LAB_0044d969:
  pcStackY_34 = thunk_FUN_004030e8;
  iStackY_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStackY_38;
  FUN_00407920((undefined *)puStack_10);
  FUN_004254e8((LPCSTR)*param_3,(int *)&puStack_14);
  FUN_004034d4(param_4,puStack_14);
  iVar2 = FUN_004035f8(*param_3);
  iVar4 = FUN_004035f8(*param_4);
  if (iVar2 == iVar4 + 1) {
    FUN_004034d4(param_3,(undefined4 *)(DelphiMetadata_0044db08 + 8));
  }
  else {
    iVar2 = FUN_004035f8(*param_3);
    iVar4 = FUN_004035f8(*param_4);
    if (iVar4 < iVar2) {
      iVar2 = FUN_004035f8(*param_3);
      iVar4 = FUN_004035f8(*param_4);
      FUN_00403928(param_3,(iVar2 - iVar4) - 1);
    }
    else {
      FUN_004078f8((int *)&puStack_14);
      FUN_004034d4(param_3,puStack_14);
      FUN_004074a4((char *)*param_3,(int *)&puStack_14);
      iVar2 = FUN_004035f8((int)puStack_14);
      FUN_0040383c(param_3,1,iVar2);
      if (*param_3 == 0) {
        FUN_004034d4(param_3,(undefined4 *)(DelphiMetadata_0044db08 + 8));
      }
    }
  }
  if (*param_3 != 0) {
    FUN_0040274c((undefined *)*param_3);
    FUN_00402710();
  }
  if (*param_4 != 0) {
    iVar2 = FUN_004038e0((char *)(DelphiMetadata_0044db14 + 8),(char *)*param_4);
    if (iVar2 < 1) {
      iVar2 = FUN_004038e0((char *)(DelphiMetadata_0044db20 + 8),(char *)*param_4);
      if (iVar2 < 1) {
        uVar5 = FUN_0040733c((undefined *)*param_4);
        if ((char)uVar5 == '\0') {
          FUN_0040274c((undefined *)*param_4);
          FUN_00402710();
          iVar2 = FUN_004035f8(*param_3);
          if (iVar2 == 1) {
            FUN_00403644(param_3,(undefined4 *)(DelphiMetadata_0044db08 + 8),(undefined4 *)*param_4)
            ;
          }
          else {
            iStackY_44 = *param_4;
            FUN_004036b8(param_3,3);
          }
          FUN_00403484(param_4);
        }
      }
    }
  }
  if (*param_2 == '\0') {
    FUN_00403644(param_3,puStack_10,(undefined4 *)*param_3);
  }
  *in_FS_OFFSET = iStackY_44;
  FUN_00407920(pcStack_c);
  return;
}


