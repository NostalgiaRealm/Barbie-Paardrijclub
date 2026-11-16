
/* ==== FUN_00446bf0 @ 00446bf0 ==== 
 * signature: undefined4 __cdecl FUN_00446bf0(char * param_1)
 * body: 00446bf0-00446c79
 */

undefined4 __cdecl FUN_00446bf0(char *param_1)

{
  char *_Str2;
  int iVar1;
  char **ppcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *local_4;
  
  _Str2 = param_1;
  pcVar3 = *(char **)(DAT_0080a2d8 + 4);
  pcVar5 = DAT_0080a2d8;
  if (*(char **)(DAT_0080a2d8 + 4) != DAT_0080a31c) {
    do {
      iVar1 = __strcmpi(*(char **)(pcVar3 + 0x10),_Str2);
      if (iVar1 < 0) {
        pcVar4 = *(char **)(pcVar3 + 0xc);
      }
      else {
        pcVar4 = *(char **)(pcVar3 + 8);
        pcVar5 = pcVar3;
      }
      pcVar3 = pcVar4;
    } while (pcVar4 != DAT_0080a31c);
  }
  if ((pcVar5 == DAT_0080a2d8) ||
     (param_1 = pcVar5, iVar1 = __strcmpi(_Str2,*(char **)(pcVar5 + 0x10)), iVar1 < 0)) {
    local_4 = DAT_0080a2d8;
    ppcVar2 = &local_4;
  }
  else {
    ppcVar2 = &param_1;
  }
  if (*ppcVar2 != DAT_0080a2d8) {
    return *(undefined4 *)(*ppcVar2 + 0x14);
  }
  return 0;
}


