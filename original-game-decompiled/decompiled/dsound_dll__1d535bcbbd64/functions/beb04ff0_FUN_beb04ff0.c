
/* ==== FUN_beb04ff0 @ beb04ff0 ==== 
 * signature: undefined4 __cdecl FUN_beb04ff0(LPCSTR param_1, char * param_2, undefined4 param_3)
 * body: beb04ff0-beb05078
 */

undefined4 __cdecl FUN_beb04ff0(LPCSTR param_1,char *param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 local_170 [5];
  undefined4 local_15c;
  CHAR local_158 [260];
  char local_54 [80];
  undefined4 local_4;
  
  uVar2 = 0;
  if (param_1 != (LPCSTR)0x0) {
    local_170[0] = 5;
    lstrcpyA(local_158,param_1);
    if (param_2 == (char *)0x0) {
      local_54[0] = '\0';
    }
    else {
      uVar3 = 0xffffffff;
      do {
        pcVar5 = param_2;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        pcVar5 = param_2 + 1;
        cVar1 = *param_2;
        param_2 = pcVar5;
      } while (cVar1 != '\0');
      uVar3 = ~uVar3;
      pcVar5 = pcVar5 + -uVar3;
      pcVar6 = local_54;
      for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
        pcVar5 = pcVar5 + 4;
        pcVar6 = pcVar6 + 4;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pcVar6 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        pcVar6 = pcVar6 + 1;
      }
      local_15c = param_3;
    }
    FUN_beb04e10(local_170);
    uVar2 = local_4;
  }
  return uVar2;
}


