
/* ==== TLabel.get_Transparent @ 00429520 ==== 
 * signature: uint __register TLabel.get_Transparent(int param_1)
 * body: 00429520-00429529
 * note: Independently verified entry; input bytes unchanged. Evidence: TLabel.get_Transparent,TNewPathLabel.get_Transparent
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TLabel.get_Transparent,TNewPathLabel.get_Transparent */

uint TLabel_get_Transparent(int param_1)

{
  return CONCAT31((int3)((uint)param_1 >> 8),(*(byte *)(param_1 + 0x34) & 0x40) != 0) ^ 1;
}


