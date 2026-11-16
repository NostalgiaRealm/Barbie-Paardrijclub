
/* ==== FUN_50013ca0 @ 50013ca0 ==== 
 * signature: FILE * __cdecl FUN_50013ca0(char * param_1, char * param_2)
 * body: 50013ca0-50013d50
 */

FILE * __cdecl FUN_50013ca0(char *param_1,char *param_2)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  CHAR local_100 [256];
  
  if (param_1 == (char *)0x0) {
    return (FILE *)0x0;
  }
  FUN_50013980();
  pFVar1 = FID_conflict___wfopen(param_1,param_2);
  if (pFVar1 == (FILE *)0x0) {
    iVar3 = 0;
    if (0 < DAT_50051500) {
      iVar2 = 0;
      do {
        lstrcpyA(local_100,*(LPCSTR *)(DAT_50051508 + iVar2));
        lstrcatA(local_100,&DAT_5004e5a8);
        lstrcatA(local_100,param_1);
        pFVar1 = FID_conflict___wfopen(local_100,param_2);
        if (pFVar1 != (FILE *)0x0) {
          return pFVar1;
        }
        iVar2 = iVar2 + 4;
        iVar3 = iVar3 + 1;
      } while (iVar3 < DAT_50051500);
    }
    FUN_500134b0(0x88760313);
    pFVar1 = (FILE *)0x0;
  }
  return pFVar1;
}


