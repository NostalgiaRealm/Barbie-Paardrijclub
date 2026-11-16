
/* ==== FUN_7000d520 @ 7000d520 ==== 
 * signature: uint __cdecl FUN_7000d520(undefined4 param_1, char * param_2)
 * body: 7000d520-7000d5b3
 */

uint __cdecl FUN_7000d520(undefined4 param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 *puVar7;
  uint unaff_EDI;
  undefined8 uVar8;
  
  pcVar5 = param_2;
  puVar7 = (undefined4 *)&stack0x0000000c;
  while( true ) {
    while( true ) {
      while( true ) {
        cVar1 = *pcVar5;
        pcVar6 = pcVar5 + 1;
        if (cVar1 != 'p') break;
        uVar3 = (*DAT_700103bc)(*puVar7);
        *puVar7 = uVar3;
        pcVar5 = pcVar6;
        puVar7 = puVar7 + 1;
      }
      if (cVar1 != 'l') break;
      pcVar5 = pcVar6;
      puVar7 = puVar7 + 1;
    }
    if (cVar1 != 's') break;
    pcVar5 = pcVar6;
    puVar7 = puVar7 + 1;
  }
  uVar8 = (*DAT_700103d0)();
  uVar2 = (uint)uVar8 & 0xffff;
  uVar4 = (int)((ulonglong)uVar8 >> 0x20) << 0x10 | uVar2;
  cVar1 = *pcVar5;
  if (cVar1 == 'P') {
    (*DAT_700103c4)(uVar4);
  }
  else if (cVar1 == 'S') {
    unaff_EDI = (uint)(short)uVar8;
  }
  else {
    unaff_EDI = uVar4;
    if (cVar1 == 'U') {
      unaff_EDI = uVar2;
    }
  }
  puVar7 = (undefined4 *)&stack0x0000000c;
  while( true ) {
    while( true ) {
      cVar1 = *param_2;
      param_2 = param_2 + 1;
      if (cVar1 != 'p') break;
      (*DAT_700103c0)(*puVar7);
      puVar7 = puVar7 + 1;
    }
    if ((cVar1 != 'l') && (cVar1 != 's')) break;
    puVar7 = puVar7 + 1;
  }
  return unaff_EDI;
}


