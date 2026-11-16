
/* ==== FUN_0046451e @ 0046451e ==== 
 * signature: undefined __register FUN_0046451e(void)
 * body: 0046451e-0046464a
 */

void FUN_0046451e(void)

{
  bool bVar1;
  DWORD DVar2;
  LPCSTR lpValueName;
  BYTE *lpData;
  int iVar3;
  int unaff_EBP;
  HKEY hKey;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_c;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  uStack_c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_c;
  hKey = (HKEY)&DAT_80000002;
  do {
    DVar2 = RegCreateKeyExA(hKey,(LPCSTR)(DelphiKnownData_00464686 + 0x9e),0,(LPSTR)0x0,0,3,
                            (LPSECURITY_ATTRIBUTES)0x0,(PHKEY)(unaff_EBP + -4),
                            (LPDWORD)(unaff_EBP + -8));
    if (DVar2 == 0) {
LAB_0046457a:
      iVar3 = 0;
      do {
        iVar3 = iVar3 + 1;
        *(int *)(unaff_EBP + -0x1e8) = iVar3;
        *(undefined1 *)(unaff_EBP + -0x1e4) = 0;
        FUN_00407fa0(DelphiKnownData_00464686 + 0x116,unaff_EBP + -0x1e8,0,(int *)(unaff_EBP + -0xc)
                    );
        lpValueName = FUN_004037bc(*(undefined **)(unaff_EBP + -0xc));
        bVar1 = FUN_0042dcd4(*(HKEY *)(unaff_EBP + -4),lpValueName);
      } while (bVar1);
      FUN_0042d604(*(int *)(*(int *)(*(int *)(unaff_EBP + 8) + 8) + -8),(int *)(unaff_EBP + -0x1e0))
      ;
      FUN_00403644((int *)(unaff_EBP + -0x10),*(undefined4 **)(unaff_EBP + -0x1e0),
                   (undefined4 *)(DelphiKnownData_00464686 + 0x136));
      iVar3 = FUN_004035f8(*(int *)(unaff_EBP + -0x10));
      DVar2 = iVar3 + 1;
      lpData = FUN_004037bc(*(undefined **)(unaff_EBP + -0x10));
      DVar2 = RegSetValueExA(*(HKEY *)(unaff_EBP + -4),lpValueName,0,1,lpData,DVar2);
      if (DVar2 == 0) goto LAB_0046462e;
      if (hKey != (HKEY)&DAT_80000002) {
        FUN_00461074(0,(int)hKey,0x464760,DVar2);
LAB_0046462e:
        *in_FS_OFFSET = uStack_c;
        if (*(int *)(unaff_EBP + -4) != 0) {
          uStack_c = 0x46464a;
          RegCloseKey(*(HKEY *)(unaff_EBP + -4));
        }
        return;
      }
      RegCloseKey(*(HKEY *)(unaff_EBP + -4));
      *(undefined4 *)(unaff_EBP + -4) = 0;
    }
    else {
      *(undefined4 *)(unaff_EBP + -4) = 0;
      if (hKey != (HKEY)&DAT_80000002) {
        FUN_00461074(CONCAT31((int3)(DVar2 >> 8),1),(int)hKey,0x464760,DVar2);
        goto LAB_0046457a;
      }
    }
    hKey = (HKEY)0x80000001;
  } while( true );
}


