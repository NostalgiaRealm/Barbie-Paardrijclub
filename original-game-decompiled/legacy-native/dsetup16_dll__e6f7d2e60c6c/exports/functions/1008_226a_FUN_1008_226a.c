
/* ==== FUN_1008_226a @ 1008:226a ==== 
 * signature: undefined __cdecl16far FUN_1008_226a(void)
 * body: 1008:226a-1008:2303
 */

undefined2 __cdecl16far
FUN_1008_226a(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4,
             undefined2 param_5)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar7;
  undefined1 local_10a [262];
  undefined2 local_4;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  GETPRIVATEPROFILESTRING
            (unaff_CS,(int)param_1,uVar7,0x1000,(undefined1 *)&DAT_1020_99ee,0x1020,0x108,0x1018,0,0
             ,param_2);
  pcVar5 = (char *)&DAT_1020_99ee;
  local_4 = 0x1020;
  cVar2 = DAT_1020_99ee;
  do {
    if (cVar2 == '\0') {
      return 0;
    }
    GETPRIVATEPROFILESTRING
              (0x1030,(int)param_1,uVar7,0x104,local_10a,unaff_SS,0x108,0x1018,pcVar5,local_4,
               param_2);
    iVar3 = LSTRCMPI(0x1030,(int)param_4,(int)((ulong)param_4 >> 0x10),local_10a);
    if (iVar3 == 0) {
      LSTRCPY(0x1030,pcVar5,local_4,param_5);
      return 1;
    }
    uVar4 = 0xffff;
    pcVar6 = pcVar5;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar1 = pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (*pcVar1 != '\0');
    pcVar5 = pcVar5 + ~uVar4;
    cVar2 = *pcVar5;
  } while( true );
}


