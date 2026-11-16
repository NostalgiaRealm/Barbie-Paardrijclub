
/* ==== FUN_0045b3a4 @ 0045b3a4 ==== 
 * signature: undefined __register FUN_0045b3a4(uint param_1, longlong * param_2, int * param_3)
 * body: 0045b3a4-0045b43d
 */

void FUN_0045b3a4(uint param_1,longlong *param_2,int *param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_00403518(param_3,(&DAT_0047eb6c)[param_1 & 0xff]);
  FUN_0042db04(param_3,(uint *)(DelphiKnownData_0045b44b + 9),DAT_0047ef94);
  FUN_0042db04(param_3,(uint *)(DelphiKnownData_0045b44b + 0x19),DAT_0047ef98);
  FUN_0045b290(param_2,(int *)&local_8);
  FUN_0042db04(param_3,(uint *)(DelphiKnownData_0045b44b + 0x2d),local_8);
  FUN_0045b308(param_2,(int *)&local_8);
  FUN_0042db04(param_3,(uint *)(DelphiKnownData_0045b44b + 0x3d),local_8);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0045b445;
  pcStack_1c = (code *)0x45b43d;
  FUN_00403484((int *)&local_8);
  return;
}


