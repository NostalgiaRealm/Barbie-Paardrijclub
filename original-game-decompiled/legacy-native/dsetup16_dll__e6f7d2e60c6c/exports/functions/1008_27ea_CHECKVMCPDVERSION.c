
/* ==== CHECKVMCPDVERSION @ 1008:27ea ==== 
 * signature: undefined __stdcall16far CHECKVMCPDVERSION(void)
 * body: 1008:27ea-1008:2855
 */

undefined2 __stdcall16far CHECKVMCPDVERSION(uint *param_1,uint *param_2)

{
  code *pcVar1;
  uint in_CX;
  code *unaff_DI;
  int iVar2;
  bool bVar3;
  uint local_8;
  int local_4;
  
  param_2[0] = 0;
  param_2[1] = 0;
  iVar2 = (int)((ulong)param_1 >> 0x10);
  param_1[0] = 0;
  param_1[1] = 0;
  local_8 = 0;
  pcVar1 = (code *)swi(0x2f);
  (*pcVar1)();
  bVar3 = false;
  if (iVar2 != 0 || unaff_DI != (code *)0x0) {
    local_4 = iVar2;
    (*unaff_DI)();
    if (!bVar3) {
      local_8 = in_CX;
    }
  }
  *param_1 = local_8 & 0xff;
  ((uint *)param_1)[1] = 0;
  *param_2 = local_8 >> 8;
  ((uint *)param_2)[1] = 0;
  return 1;
}


