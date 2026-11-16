/* Supplemental reconstructed pseudocode for FUN_00401270 at 00401270.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[00401270, 004013bb]]
 */

/* WARNING: Type propagation algorithm not settling */

void __cdecl FUN_00401270(LPSTR param_1)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  char local_228 [31];
  char acStack_209 [261];
  CHAR local_104 [260];
  
  FUN_004011e0(&DAT_0040efac);
  lstrcpyA(acStack_209 + 1,&DAT_0040efac);
  iVar1 = lstrlenA(acStack_209 + 1);
  if (acStack_209[iVar1] != '\\') {
    lstrcatA(acStack_209 + 1,&DAT_0040e080);
  }
  iVar1 = FUN_00401100(&DAT_0040efac);
  if (iVar1 == 0) {
    FUN_00401180(&DAT_0040efac);
  }
  else {
    lstrcpyA(&DAT_0040efac,&DAT_0040f1b8);
  }
  uVar2 = 0;
  do {
    FUN_0040ce50(uVar2,local_228,10);
    iVar1 = lstrlenA(local_228);
    if (iVar1 == 1) {
      pcVar3 = s__s_vis000_s_0040e074;
    }
    else if (iVar1 == 2) {
      pcVar3 = s__s_vis00_s_0040e068;
    }
    else if (iVar1 == 3) {
      pcVar3 = s__s_vis0_s_0040e05c;
    }
    else {
      if (iVar1 != 4) {
        wsprintfA(local_104,s__s_visxxxx_0040e044,acStack_209 + 1);
        break;
      }
      pcVar3 = s__s_vis_s_0040e050;
    }
    wsprintfA(local_104,pcVar3,acStack_209 + 1,local_228);
    iVar1 = FUN_004010c0(local_104);
    uVar2 = uVar2 + 1;
  } while (iVar1 != 0);
  lstrcpyA(param_1,local_104);
  return;
}

