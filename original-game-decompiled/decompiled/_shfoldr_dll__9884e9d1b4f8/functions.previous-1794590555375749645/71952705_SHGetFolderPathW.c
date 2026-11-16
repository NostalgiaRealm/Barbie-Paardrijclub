
/* ==== SHGetFolderPathW @ 71952705 ==== 
 * signature: uint __stdcall SHGetFolderPathW(undefined4 param_1, uint param_2, int param_3, int param_4, HKEY param_5)
 * body: 71952705-7195278d
 */

uint SHGetFolderPathW(undefined4 param_1,uint param_2,int param_3,int param_4,HKEY param_5)

{
  BOOL BVar1;
  uint uVar2;
  int iVar3;
  HKEY pHVar4;
  
                    /* 0x2705  2  SHGetFolderPathW */
  BVar1 = IsBadWritePtr(param_5,0x208);
  if (BVar1 == 0) {
    *(undefined2 *)&param_5->unused = 0;
    uVar2 = _IEGetProtectedModeCookie_20(param_1,param_2,param_3,param_4,param_5);
    if ((uVar2 == 0x80004001) || (uVar2 == 0x80070057)) {
      pHVar4 = (HKEY)CONCAT22((short)(param_2 >> 0x10),(ushort)(byte)param_2);
      if ((param_3 == 0) && (param_4 == 0)) {
        if (((int)pHVar4 < 0x1c) &&
           (iVar3 = FUN_7195187a(param_1,(LPWSTR)param_5,pHVar4,param_2 & 0x8000), iVar3 != 0)) {
          return 0;
        }
        uVar2 = FUN_71952599(pHVar4,param_5,param_2 & 0x8000);
      }
      else {
        uVar2 = 0x80070057;
      }
    }
  }
  else {
    uVar2 = 0x80070057;
  }
  return uVar2;
}


