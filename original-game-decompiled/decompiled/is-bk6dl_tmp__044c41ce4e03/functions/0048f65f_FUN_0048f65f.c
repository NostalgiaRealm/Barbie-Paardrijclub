
/* ==== FUN_0048f65f @ 0048f65f ==== 
 * signature: undefined FUN_0048f65f(void)
 * body: 0048f65f-0048f6ab
 * decompiler message: Low-level Error: Cannot properly adjust input varnodes
 */
/* Decompilation failed. Instructions follow.
0048f65f  TEST AL,0xac
0048f661  IN AL,0xa8
0048f663  ADD AL,0x27
0048f665  XCHG EAX,ESI
0048f666  INT 0x57
0048f668  CLD
0048f669  JA 0x0048f692
0048f66b  DEC EDI
0048f66c  ADD AL,0x4b
0048f66e  POPAD
0048f66f  MOV ESP,DR1
0048f672  ADD dword ptr [EDI + 0x55],EBP
0048f675  MOVSB ES:EDI,ESI
0048f676  XOR AL,byte ptr [EBP + 0xec0a3652]
0048f67c  SUB byte ptr [EBP + 0x80b890da],CH
0048f682  XLAT EBX
0048f683  ADC ECX,dword ptr [ESI]
0048f685  SAR dword ptr [EAX + 0x5c],CL
0048f688  BOUND ESI,dword ptr [EDI]
0048f68a  AND CL,BH
0048f68c  MOV ESP,0x2ade30fa
0048f691  XCHG EAX,EDX
0048f692  SBB EAX,EBX
0048f694  DEC ESI
0048f695  DEC ESP
0048f696  ADD AL,0x87
0048f698  OR DH,byte ptr [EDI]
0048f69a  INC EBP
0048f69b  ADD dword ptr [EDI + 0x1d16d7c],EDI
0048f6a1  JO 0x0048f65f
0048f6a3  WAIT
0048f6a4  SUB ESP,dword ptr [EDI + -0x7b]
0048f6a7  JC 0x0048f675
0048f6a9  RET 0x9350
*/

