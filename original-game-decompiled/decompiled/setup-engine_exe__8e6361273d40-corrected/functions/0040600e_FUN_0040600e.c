
/* ==== FUN_0040600e @ 0040600e ==== 
 * signature: undefined __register FUN_0040600e(void)
 * body: 0040600e-0040600f
 */

void FUN_0040600e(void)

{
  HDC in_stack_00000004;
  HBITMAP in_stack_00000008;
  UINT in_stack_0000000c;
  UINT in_stack_00000010;
  LPVOID in_stack_00000014;
  LPBITMAPINFO in_stack_00000018;
  UINT in_stack_0000001c;
  
                    /* WARNING: Could not recover jumptable at 0x00406010. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetDIBits(in_stack_00000004,in_stack_00000008,in_stack_0000000c,in_stack_00000010,
            in_stack_00000014,in_stack_00000018,in_stack_0000001c);
  return;
}


