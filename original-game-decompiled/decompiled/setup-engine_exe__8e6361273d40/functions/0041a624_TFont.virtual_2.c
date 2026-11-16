
/* ==== TFont.virtual_2 @ 0041a624 ==== 
 * signature: undefined __register TFont.virtual_2(int * param_1, int * param_2)
 * body: 0041a624-0041a67c
 * note: Independently verified entry; input bytes unchanged. Evidence: TFont.virtual_2
 */

/* Independently verified entry; input bytes unchanged. Evidence: TFont.virtual_2 */

void TFont_virtual_2(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_ECX;
  
  uVar1 = FUN_00402c24(param_2,0x4198a8);
  if ((char)uVar1 == '\0') {
    TPersistent_virtual_2(param_1,param_2);
  }
  else {
    TResourceManager_AssignResource(DAT_0047e614,param_1,(undefined4 *)param_2[3]);
    TFont_set_Color(param_1,param_2[4],extraout_ECX);
    if (param_2[5] != param_1[5]) {
      iVar2 = TFont_get_Size((int)param_2);
      TFont_set_Size(param_1,iVar2);
    }
  }
  return;
}


