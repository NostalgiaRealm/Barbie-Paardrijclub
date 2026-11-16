
/* ==== FUN_0041e7b0 @ 0041e7b0 ==== 
 * signature: undefined __fastcall FUN_0041e7b0(void * param_1)
 * body: 0041e7b0-0041e801
 */

void __fastcall FUN_0041e7b0(void *param_1)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x1b8) + 0x3bc);
  if (iVar1 == 0) {
    FUN_0041d250(param_1,s_DB03006_00802d40);
    pcVar2 = s_DB9054a_00802d38;
  }
  else if (iVar1 == 1) {
    pcVar2 = s_DB9055a_00802d48;
  }
  else {
    pcVar2 = s_DB9056_00802d50;
  }
  FUN_0041d250(param_1,pcVar2);
  *(int *)(*(int *)((int)param_1 + 0x1b8) + 0x3bc) =
       *(int *)(*(int *)((int)param_1 + 0x1b8) + 0x3bc) + 1;
  return;
}


