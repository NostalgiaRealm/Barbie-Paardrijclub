
/* ==== FUN_5003f1a0 @ 5003f1a0 ==== 
 * signature: uint __stdcall FUN_5003f1a0(uint param_1, undefined4 * param_2)
 * body: 5003f1a0-5003f1d1
 */

uint FUN_5003f1a0(uint param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  char *pcVar5;
  
  pcVar5 = &DAT_5004b390;
  uVar4 = 0;
  puVar3 = &DAT_5004b1e0;
  iVar1 = FUN_5002f640(param_1);
  puVar2 = FUN_500040e0(iVar1,puVar3,uVar4,pcVar5);
  *param_2 = puVar2;
  return -(uint)(puVar2 == (undefined4 *)0x0) & 0x8007000e;
}


