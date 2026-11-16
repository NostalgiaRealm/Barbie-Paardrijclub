
/* ==== FUN_2001a2c8 @ 2001a2c8 ==== 
 * signature: undefined __stdcall FUN_2001a2c8(int param_1, LPSTR param_2, uint * param_3)
 * body: 2001a2c8-2001a2cf
 */

void FUN_2001a2c8(int param_1,LPSTR param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  LPSTR pCVar4;
  undefined4 auStack_20 [3];
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  if (param_1 != 0) {
    if ((param_2 != (LPSTR)0x0) && (*(int *)(param_1 + 0x24) != 0)) {
      if (*(HMODULE *)(param_1 + 0x54) == (HMODULE)0x0) {
        pcVar3 = s_Miles_DLS_Software_Synthesizer_200370a0;
        pCVar4 = param_2;
        for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
          *(undefined4 *)pCVar4 = *(undefined4 *)pcVar3;
          pcVar3 = pcVar3 + 4;
          pCVar4 = pCVar4 + 4;
        }
        *(undefined2 *)pCVar4 = *(undefined2 *)pcVar3;
        pCVar4[2] = pcVar3[2];
      }
      else {
        GetModuleFileNameA(*(HMODULE *)(param_1 + 0x54),param_2,0x7f);
      }
      auStack_20[0] = 0x20;
      iVar2 = (**(code **)(param_1 + 0x24))(auStack_20);
      if (iVar2 == 0) {
        *(undefined4 *)(param_2 + 0x80) = uStack_14;
        *(undefined4 *)(param_2 + 0x84) = uStack_10;
        *(undefined4 *)(param_2 + 0x88) = uStack_c;
        *(uint *)(param_2 + 0x8c) = uStack_8 & 1;
        *(undefined4 *)(param_2 + 0x90) = uStack_4;
      }
    }
    if (param_3 != (uint *)0x0) {
      if (*(int *)(param_1 + 0x54) == 0) {
        uVar1 = _DLSMSSGetCPU_4(*(int *)(param_1 + 0x30));
        *param_3 = uVar1;
        return;
      }
      *param_3 = 0;
    }
  }
  return;
}


