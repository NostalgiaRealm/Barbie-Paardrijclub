
/* ==== DirectXRegisterApplicationA @ 10002330 ==== 
 * signature: undefined4 __stdcall DirectXRegisterApplicationA(undefined4 param_1, int * param_2)
 * body: 10002330-1000259c
 */

undefined4 DirectXRegisterApplicationA(undefined4 param_1,int *param_2)

{
  BYTE *lpData;
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  LSTATUS LVar3;
  DWORD DVar4;
  HKEY local_51c;
  DWORD local_518;
  CHAR local_514 [260];
  BYTE local_410 [260];
  CHAR local_30c [260];
  OLECHAR local_208 [260];
  
                    /* 0x2330  3  DirectXRegisterApplicationA */
  if (((param_2 != (int *)0x0) && (bVar1 = FUN_10002a80(param_2), CONCAT31(extraout_var,bVar1) != 0)
      ) && (iVar2 = LoadStringA(DAT_10007078,2000,local_30c,0x104), iVar2 != 0)) {
    wsprintfA(local_514,local_30c,param_2[2]);
    LVar3 = RegCreateKeyExA((HKEY)0x80000002,local_514,0,(LPSTR)0x0,0,0xf003f,
                            (LPSECURITY_ATTRIBUTES)0x0,&local_51c,&local_518);
    if (((LVar3 == 0) && (iVar2 = StringFromGUID2((GUID *)param_2[3],local_208,0x104), iVar2 != 0))
       && ((iVar2 = WideCharToMultiByte(0,0,local_208,iVar2,(LPSTR)local_410,0x104,(LPCSTR)0x0,
                                        (LPBOOL)0x0), iVar2 != 0 &&
           (iVar2 = LoadStringA(DAT_10007078,0x7d1,local_514,0x104), iVar2 != 0)))) {
      DVar4 = lstrlenA((LPCSTR)local_410);
      LVar3 = RegSetValueExA(local_51c,local_514,0,1,local_410,DVar4);
      if ((LVar3 == 0) && (iVar2 = LoadStringA(DAT_10007078,0x7d2,local_514,0x104), iVar2 != 0)) {
        DVar4 = lstrlenA((LPCSTR)param_2[4]);
        LVar3 = RegSetValueExA(local_51c,local_514,0,1,(BYTE *)param_2[4],DVar4);
        if ((LVar3 == 0) && (iVar2 = LoadStringA(DAT_10007078,0x7d3,local_514,0x104), iVar2 != 0)) {
          DVar4 = lstrlenA((LPCSTR)param_2[5]);
          LVar3 = RegSetValueExA(local_51c,local_514,0,1,(BYTE *)param_2[5],DVar4);
          if ((LVar3 == 0) && (iVar2 = LoadStringA(DAT_10007078,0x7d5,local_514,0x104), iVar2 != 0))
          {
            DVar4 = lstrlenA((LPCSTR)param_2[6]);
            LVar3 = RegSetValueExA(local_51c,local_514,0,1,(BYTE *)param_2[6],DVar4);
            if ((LVar3 == 0) &&
               (iVar2 = LoadStringA(DAT_10007078,0x7d4,local_514,0x104), iVar2 != 0)) {
              lpData = (BYTE *)param_2[7];
              DVar4 = lstrlenA((LPCSTR)lpData);
              LVar3 = RegSetValueExA(local_51c,local_514,0,1,lpData,DVar4);
              if (LVar3 == 0) {
                RegCloseKey(local_51c);
                return 1;
              }
            }
          }
        }
      }
    }
    if (local_51c != (HKEY)0x0) {
      RegCloseKey(local_51c);
    }
  }
  return 0;
}


