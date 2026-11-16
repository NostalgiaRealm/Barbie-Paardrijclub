
/* ==== __fsopen @ 20025610 ==== 
 * signature: FILE * __cdecl __fsopen(char * _Filename, char * _Mode, int _ShFlag)
 * body: 20025610-20025634
 * note: Library Function - Single Match  __fsopen  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fsopen
   
   Library: Visual Studio 1998 Release */

FILE * __cdecl __fsopen(char *_Filename,char *_Mode,int _ShFlag)

{
  FILE *pFVar1;
  
  pFVar1 = (FILE *)FUN_20027540();
  if (pFVar1 == (FILE *)0x0) {
    return (FILE *)0x0;
  }
  pFVar1 = __openfile(_Filename,_Mode,_ShFlag,pFVar1);
  return pFVar1;
}


