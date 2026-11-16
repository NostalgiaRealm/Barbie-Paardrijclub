
/* ==== FUN_1020_0764 @ 1020:0764 ==== 
 * signature: undefined __cdecl16far FUN_1020_0764(void)
 * body: 1020:0764-1020:0790;1020:0792-1020:0864
 */

void __cdecl16far
FUN_1020_0764(undefined2 param_1,undefined2 param_2,undefined4 param_3,int param_4,int param_5,
             long *param_6,undefined2 param_7,int param_8)

{
  int iVar1;
  code *pcVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  code *pcVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined4 local_a;
  
  uVar6 = 0x1060;
  uVar3 = param_1;
  uVar7 = param_2;
  iVar1 = LSTRCMPI(unaff_CS,0x34,0x1060,param_1);
  if (((iVar1 == 0) && ((int)param_3 == 3)) && (param_3._2_2_ == 0)) {
    pcVar4 = Ordinal_3;
    param_2 = uVar3;
  }
  else {
    uVar6 = GETMODULEHANDLE(0x1070,param_1);
    pcVar4 = (code *)GETPROCADDRESS(0x1070,(int)param_3,param_3._2_2_);
  }
  uVar3 = (undefined2)((ulong)pcVar4 >> 0x10);
  pcVar2 = (code *)pcVar4;
  if ((pcVar4 != (code *)0x0) && (param_5 != 0 || param_4 != 0)) {
    uVar5 = uVar3;
    GLOBALREALLOC(0x1070,0x82,0,0);
    uVar3 = ALLOCCSTODSALIAS(0x1070,uVar3,uVar5,uVar6,param_2,uVar7);
    local_a = (code *)CONCAT22(uVar3,pcVar2);
    if (param_8 == 0) {
      if (*param_6 != 0) {
        *(long *)pcVar2 = *param_6;
        *(long *)(pcVar2 + 4) = param_6[1];
        *param_6 = 0;
        param_6[1] = 0;
      }
    }
    else {
      if (*param_6 == 0) {
        *param_6 = *(long *)pcVar2;
        param_6[1] = *(long *)(pcVar2 + 4);
      }
      *local_a = (code)0xea;
      local_a = (code *)CONCAT22(uVar3,pcVar2 + 1);
      *(int *)local_a = param_4;
      *(int *)(pcVar2 + 3) = param_5;
    }
    FREESELECTOR(0x1070,local_a._2_2_);
  }
  return;
}


