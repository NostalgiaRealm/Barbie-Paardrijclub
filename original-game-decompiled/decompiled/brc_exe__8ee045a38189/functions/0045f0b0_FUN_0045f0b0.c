
/* ==== FUN_0045f0b0 @ 0045f0b0 ==== 
 * signature: undefined __fastcall FUN_0045f0b0(undefined4 * param_1)
 * body: 0045f0b0-0045f0e4
 */

void __fastcall FUN_0045f0b0(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  FUN_0045f020(param_1,0x40);
  FUN_007de09e((undefined1 *)*param_1,(byte *)&PTR_LAB_00646c23_2_00807814);
  iVar2 = -1;
  pcVar3 = (char *)*param_1;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  *(ushort *)(param_1 + 1) = ~(ushort)iVar2 - 1;
  return;
}


