
/* ==== FUN_004476e0 @ 004476e0 ==== 
 * signature: undefined4 __stdcall FUN_004476e0(char * param_1, byte * param_2, undefined4 param_3, undefined4 param_4)
 * body: 004476e0-00447789
 */

undefined4 FUN_004476e0(char *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  char *_Str2;
  int iVar1;
  undefined4 uVar2;
  char **ppcVar3;
  void *this;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *local_4;
  
  _Str2 = param_1;
  pcVar4 = *(char **)(DAT_0080a2e8 + 4);
  pcVar6 = DAT_0080a2e8;
  if (*(char **)(DAT_0080a2e8 + 4) != DAT_0080a348) {
    do {
      iVar1 = __strcmpi(*(char **)(pcVar4 + 0x10),_Str2);
      if (iVar1 < 0) {
        pcVar5 = *(char **)(pcVar4 + 0xc);
      }
      else {
        pcVar5 = *(char **)(pcVar4 + 8);
        pcVar6 = pcVar4;
      }
      pcVar4 = pcVar5;
    } while (pcVar5 != DAT_0080a348);
  }
  param_1 = pcVar6;
  if ((pcVar6 == DAT_0080a2e8) || (iVar1 = __strcmpi(_Str2,*(char **)(pcVar6 + 0x10)), iVar1 < 0)) {
    local_4 = DAT_0080a2e8;
    ppcVar3 = &local_4;
  }
  else {
    ppcVar3 = &param_1;
  }
  if (*ppcVar3 == DAT_0080a2e8) {
    this = (void *)0x0;
  }
  else {
    this = *(void **)(*ppcVar3 + 0x14);
  }
  if (this == (void *)0x0) {
    return 0;
  }
  uVar2 = FUN_00456f20(this,param_2,param_3,param_4);
  return uVar2;
}


