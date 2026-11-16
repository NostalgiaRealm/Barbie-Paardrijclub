
/* ==== FUN_004011fd @ 004011fd ==== 
 * signature: undefined __register FUN_004011fd(int param_1, undefined2 param_2, undefined4 param_3, undefined4 param_4, LONG param_5, PLONG param_6, DWORD param_7)
 * body: 004011fd-004011ff
 */

void FUN_004011fd(int param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,LONG param_5,
                 PLONG param_6,DWORD param_7)

{
  ushort *puVar1;
  undefined4 uVar2;
  short sVar3;
  char cVar4;
  char *pcVar5;
  char *unaff_ESI;
  int unaff_EDI;
  
  puVar1 = (ushort *)(&stack0x00000014 + param_1 * 8);
  sVar3 = ((ushort)unaff_ESI & 3) - (*puVar1 & 3);
  *puVar1 = *puVar1 + (ushort)(0 < sVar3) * sVar3;
  pcVar5 = (char *)(param_1 + 1);
  cVar4 = (char)pcVar5;
  *pcVar5 = *pcVar5 + cVar4;
  *pcVar5 = *pcVar5 + cVar4;
  *pcVar5 = *pcVar5 + cVar4;
  *unaff_ESI = *unaff_ESI + cVar4;
  if (-1 < *unaff_ESI) {
                    /* WARNING: Could not recover jumptable at 0x00401290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    GetCommandLineA();
    return;
  }
  if (*unaff_ESI != '\0') {
    uVar2 = in(param_2);
    *(undefined4 *)(unaff_EDI + -1) = uVar2;
    *pcVar5 = *pcVar5 + cVar4;
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00401280. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SetFilePointer(&param_5,param_5,param_6,param_7);
  return;
}


