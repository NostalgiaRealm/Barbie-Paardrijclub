
/* ==== FUN_00497810 @ 00497810 ==== 
 * signature: undefined __thiscall FUN_00497810(void * this, undefined4 param_1, undefined4 param_2, int param_3, int param_4, short param_5, undefined2 * param_6, undefined2 * param_7)
 * body: 00497810-004978cb
 */

void __thiscall
FUN_00497810(void *this,undefined4 param_1,undefined4 param_2,int param_3,int param_4,short param_5,
            undefined2 *param_6,undefined2 *param_7)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  code *pcVar4;
  code *pcVar5;
  undefined2 extraout_var;
  undefined4 uVar6;
  undefined2 extraout_var_00;
  undefined4 unaff_EBP;
  undefined2 *unaff_ESI;
  code *unaff_EDI;
  code *pcVar8;
  undefined2 *puVar9;
  undefined2 uVar7;
  
  if (param_5 == 0) {
    param_7 = param_6;
  }
  iVar3 = *(int *)this;
  iVar1 = param_4 + -1;
  uVar7 = (undefined2)((uint)param_4 >> 0x10);
  pcVar5 = (code *)CONCAT22(uVar7,param_7[2]);
  pcVar2 = (code *)(param_3 + -1);
  (**(code **)(iVar3 + 0x10))(*param_7,CONCAT22(uVar7,param_7[1]));
  (**(code **)(iVar3 + 0x14))(unaff_EBP,iVar1);
  pcVar4 = *(code **)(iVar3 + 0x2c);
  puVar9 = unaff_ESI;
  (*pcVar4)(unaff_EDI,unaff_ESI);
  pcVar8 = pcVar2;
  (*pcVar4)(pcVar2,pcVar5);
  uVar6 = CONCAT22(extraout_var,unaff_ESI[1]);
  (*unaff_EDI)(CONCAT22(extraout_var_00,*unaff_ESI),uVar6,CONCAT22(extraout_var_00,unaff_ESI[2]));
  (*pcVar5)(pcVar2,puVar9);
  (*pcVar4)(pcVar2,iVar1);
  (*pcVar4)(uVar6,iVar1);
  (*pcVar8)(0,0,0);
  return;
}


