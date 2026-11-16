
/* ==== __strdup @ 0040cae0 ==== 
 * signature: char * __cdecl __strdup(char * _Src)
 * body: 0040cae0-0040cb05
 * note: Library Function - Single Match  __strdup  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __strdup
   
   Library: Visual Studio 1998 Release */

char * __cdecl __strdup(char *_Src)

{
  size_t sVar1;
  uint *puVar2;
  uint *puVar3;
  
  sVar1 = _strlen(_Src);
  puVar2 = _malloc(sVar1 + 1);
  puVar3 = (uint *)0x0;
  if (puVar2 != (uint *)0x0) {
    puVar3 = FUN_0040a140(puVar2,(uint *)_Src);
  }
  return (char *)puVar3;
}


