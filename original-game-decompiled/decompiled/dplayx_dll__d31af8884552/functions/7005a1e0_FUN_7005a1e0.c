
/* ==== FUN_7005a1e0 @ 7005a1e0 ==== 
 * signature: undefined4 __cdecl FUN_7005a1e0(HMODULE param_1)
 * body: 7005a1e0-7005a453
 */

undefined4 __cdecl FUN_7005a1e0(HMODULE param_1)

{
  int iVar1;
  FARPROC pFVar2;
  
  DAT_700676d4 = (int *)FUN_70057b90(0x40);
  if (DAT_700676d4 == (int *)0x0) {
    return 0;
  }
  if (DAT_700676c8 == 0) {
    pFVar2 = GetProcAddress(param_1,s_CryptAcquireContextW_7006787c);
    DAT_700676d4[1] = (int)pFVar2;
    iVar1 = DAT_700676d4[1];
  }
  else {
    pFVar2 = GetProcAddress(param_1,s_CryptAcquireContextA_70067894);
    *DAT_700676d4 = (int)pFVar2;
    iVar1 = *DAT_700676d4;
  }
  if (iVar1 != 0) {
    pFVar2 = GetProcAddress(param_1,s_CryptReleaseContext_70067868);
    DAT_700676d4[2] = (int)pFVar2;
    if (DAT_700676d4[2] != 0) {
      pFVar2 = GetProcAddress(param_1,s_CryptGenKey_7006785c);
      DAT_700676d4[3] = (int)pFVar2;
      if (DAT_700676d4[3] != 0) {
        pFVar2 = GetProcAddress(param_1,s_CryptDestroyKey_7006784c);
        DAT_700676d4[4] = (int)pFVar2;
        if (DAT_700676d4[4] != 0) {
          pFVar2 = GetProcAddress(param_1,s_CryptExportKey_7006783c);
          DAT_700676d4[5] = (int)pFVar2;
          if (DAT_700676d4[5] != 0) {
            pFVar2 = GetProcAddress(param_1,s_CryptImportKey_7006782c);
            DAT_700676d4[6] = (int)pFVar2;
            if (DAT_700676d4[6] != 0) {
              pFVar2 = GetProcAddress(param_1,s_CryptEncrypt_7006781c);
              DAT_700676d4[7] = (int)pFVar2;
              if (DAT_700676d4[7] != 0) {
                pFVar2 = GetProcAddress(param_1,s_CryptDecrypt_7006780c);
                DAT_700676d4[8] = (int)pFVar2;
                if (DAT_700676d4[8] != 0) {
                  pFVar2 = GetProcAddress(param_1,s_CryptCreateHash_700677fc);
                  DAT_700676d4[9] = (int)pFVar2;
                  if (DAT_700676d4[9] != 0) {
                    pFVar2 = GetProcAddress(param_1,s_CryptDestroyHash_700677e8);
                    DAT_700676d4[10] = (int)pFVar2;
                    if (DAT_700676d4[10] != 0) {
                      pFVar2 = GetProcAddress(param_1,s_CryptHashData_700677d8);
                      DAT_700676d4[0xb] = (int)pFVar2;
                      if (DAT_700676d4[0xb] != 0) {
                        if (DAT_700676c8 == 0) {
                          pFVar2 = GetProcAddress(param_1,s_CryptSignHashW_700677b8);
                          DAT_700676d4[0xd] = (int)pFVar2;
                          if (DAT_700676d4[0xd] == 0) goto LAB_7005a228;
                        }
                        else {
                          pFVar2 = GetProcAddress(param_1,s_CryptSignHashA_700677c8);
                          DAT_700676d4[0xc] = (int)pFVar2;
                          if (DAT_700676d4[0xc] == 0) {
                            FUN_7005a460();
                            return 0;
                          }
                        }
                        if (DAT_700676c8 == 0) {
                          pFVar2 = GetProcAddress(param_1,s_CryptVerifySignatureW_70067788);
                          DAT_700676d4[0xf] = (int)pFVar2;
                          if (DAT_700676d4[0xf] == 0) goto LAB_7005a228;
                        }
                        else {
                          pFVar2 = GetProcAddress(param_1,s_CryptVerifySignatureA_700677a0);
                          DAT_700676d4[0xe] = (int)pFVar2;
                          if (DAT_700676d4[0xe] == 0) {
                            FUN_7005a460();
                            return 0;
                          }
                        }
                        return 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_7005a228:
  FUN_7005a460();
  return 0;
}


