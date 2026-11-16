
/* ==== FUN_50013d60 @ 50013d60 ==== 
 * signature: undefined4 __cdecl FUN_50013d60(uint * param_1, char * param_2)
 * body: 50013d60-50013e59
 */

undefined4 __cdecl FUN_50013d60(uint *param_1,char *param_2)

{
  FILE *pFVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint local_100 [64];
  
  if ((param_1 != (uint *)0x0) && (param_2 != (char *)0x0)) {
    FUN_50013980();
    pFVar1 = FID_conflict___wfopen((char *)param_1,param_2);
    if (pFVar1 != (FILE *)0x0) {
      _fclose(pFVar1);
      uVar2 = FUN_50040be0(param_1);
      return uVar2;
    }
    iVar4 = 0;
    iVar3 = 0;
    if (0 < DAT_50051500) {
      do {
        lstrcpyA((LPSTR)local_100,*(LPCSTR *)(DAT_50051508 + iVar4));
        lstrcatA((LPSTR)local_100,&DAT_5004e5ac);
        lstrcatA((LPSTR)local_100,(LPCSTR)param_1);
        pFVar1 = FID_conflict___wfopen((char *)local_100,param_2);
        if (pFVar1 != (FILE *)0x0) {
          _fclose(pFVar1);
          uVar2 = FUN_50040be0(local_100);
          return uVar2;
        }
        iVar4 = iVar4 + 4;
        iVar3 = iVar3 + 1;
      } while (iVar3 < DAT_50051500);
    }
    FUN_500134b0(0x88760313);
    return 0;
  }
  return 0;
}


