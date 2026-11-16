
/* ==== __Strftime @ 0040a6c0 ==== 
 * signature: size_t __cdecl __Strftime(char * param_1, size_t _Maxsize, char * param_3, tm * param_4, void * param_5)
 * body: 0040a6c0-0040a7dd
 * note: Library Function - Single Match  __Strftime  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __Strftime
   
   Library: Visual Studio 1998 Release */

size_t __cdecl __Strftime(char *param_1,size_t _Maxsize,char *param_3,tm *param_4,void *param_5)

{
  byte bVar1;
  tm *ptVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined *puVar5;
  bool bVar6;
  uint local_8;
  uint local_4;
  
  puVar5 = param_5;
  if (param_5 == (void *)0x0) {
    puVar5 = PTR_PTR_0043c2fc;
  }
  bVar6 = DAT_004416c4 == 0;
  local_8 = _Maxsize;
  if (bVar6) {
    _DAT_004416c8 = _DAT_004416c8 + 1;
  }
  else {
    __lock(0x13);
  }
  ptVar2 = param_4;
  local_4 = (uint)!bVar6;
  pbVar3 = (byte *)param_3;
  while ((local_8 != 0 && (bVar1 = *pbVar3, bVar1 != 0))) {
    if (bVar1 == 0x25) {
      pbVar4 = pbVar3 + 1;
      bVar1 = *pbVar4;
      if (bVar1 == 0x23) {
        pbVar4 = pbVar3 + 2;
      }
      DAT_0043c300 = (uint)(bVar1 == 0x23);
      __expandtime(*pbVar4,&ptVar2->tm_sec,(int *)&param_1,&local_8,(int)puVar5);
    }
    else {
      if (((PTR_DAT_0043c978[(uint)bVar1 * 2 + 1] & 0x80) != 0) && (1 < local_8)) {
        pbVar3 = pbVar3 + 1;
        *param_1 = bVar1;
        param_1 = param_1 + 1;
        local_8 = local_8 - 1;
      }
      *param_1 = *pbVar3;
      param_1 = param_1 + 1;
      local_8 = local_8 - 1;
      pbVar4 = pbVar3;
    }
    pbVar3 = pbVar4 + 1;
  }
  if (local_4 == 0) {
    _DAT_004416c8 = _DAT_004416c8 + -1;
  }
  else {
    FUN_0040dd20(0x13);
  }
  if (local_8 != 0) {
    *param_1 = '\0';
    return _Maxsize - local_8;
  }
  return 0;
}


