#include "pch-cpp.hpp"

#ifndef _MSC_VER
# include <alloca.h>
#else
# include <malloc.h>
#endif


#include <limits>


template <typename T1>
struct VirtualActionInvoker1
{
	typedef void (*Action)(void*, T1, const RuntimeMethod*);

	static inline void Invoke (Il2CppMethodSlot slot, RuntimeObject* obj, T1 p1)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_virtual_invoke_data(slot, obj);
		((Action)invokeData.methodPtr)(obj, p1, invokeData.method);
	}
};
template <typename R>
struct VirtualFuncInvoker0
{
	typedef R (*Func)(void*, const RuntimeMethod*);

	static inline R Invoke (Il2CppMethodSlot slot, RuntimeObject* obj)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_virtual_invoke_data(slot, obj);
		return ((Func)invokeData.methodPtr)(obj, invokeData.method);
	}
};
struct InterfaceActionInvoker0
{
	typedef void (*Action)(void*, const RuntimeMethod*);

	static inline void Invoke (Il2CppMethodSlot slot, RuntimeClass* declaringInterface, RuntimeObject* obj)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_interface_invoke_data(slot, obj, declaringInterface);
		((Action)invokeData.methodPtr)(obj, invokeData.method);
	}
};
template <typename R>
struct InterfaceFuncInvoker0
{
	typedef R (*Func)(void*, const RuntimeMethod*);

	static inline R Invoke (Il2CppMethodSlot slot, RuntimeClass* declaringInterface, RuntimeObject* obj)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_interface_invoke_data(slot, obj, declaringInterface);
		return ((Func)invokeData.methodPtr)(obj, invokeData.method);
	}
};

// System.Action`1<TMPro.TMP_TextInfo>
struct Action_1_tB93AB717F9D419A1BEC832FF76E74EAA32184CC1;
// System.Comparison`1<UnityEngine.RaycastHit>
struct Comparison_1_t5A3269D71CFF48B1462FED00091AE93BBABC91E7;
// System.Collections.Generic.Dictionary`2<System.Int32,System.Int32>
struct Dictionary_2_tABE19B9C5C52F1DE14F0D3287B2696E7D7419180;
// System.Func`3<System.Int32,System.String,TMPro.TMP_FontAsset>
struct Func_3_tC721DF8CDD07ED66A4833A19A2ED2302608C906C;
// System.Func`3<System.Int32,System.String,TMPro.TMP_SpriteAsset>
struct Func_3_t6F6D9932638EA1A5A45303C6626C818C25D164E5;
// System.Collections.Generic.List`1<UnityEngine.CanvasGroup>
struct List_1_t2CDCA768E7F493F5EDEBC75AEB200FD621354E35;
// System.Collections.Generic.List`1<UnityEngine.UI.Graphic>
struct List_1_tF6D13D87DD02D4EF3ECD7763371397BD6D1A2C0F;
// System.Collections.Generic.List`1<UnityEngine.UI.Image>
struct List_1_tE6BB71ABF15905EFA2BE92C38A2716547AEADB19;
// System.Collections.Generic.Queue`1<System.Object>
struct Queue_1_tE9EF546915795972C3BFD68FBB8FA859D3BAF3B5;
// System.Collections.Generic.Queue`1<System.String>
struct Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31;
// UnityEngine.UI.CoroutineTween.TweenRunner`1<UnityEngine.UI.CoroutineTween.ColorTween>
struct TweenRunner_1_t5BB0582F926E75E2FE795492679A6CF55A4B4BC4;
// TMPro.TMP_TextProcessingStack`1<System.Int32>[]
struct TMP_TextProcessingStack_1U5BU5D_t08293E0BB072311BB96170F351D1083BCA97B9B2;
// System.Byte[]
struct ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031;
// System.Char[]
struct CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB;
// UnityEngine.Color32[]
struct Color32U5BU5D_t38116C3E91765C4C5726CE12C77FAD7F9F737259;
// System.Decimal[]
struct DecimalU5BU5D_t93BA0C88FA80728F73B792EE1A5199D0C060B615;
// System.Delegate[]
struct DelegateU5BU5D_tC5AB7E8F745616680F337909D3A8E6C722CDF771;
// TMPro.FontWeight[]
struct FontWeightU5BU5D_t2A406B5BAB0DD0F06E7F1773DB062E4AF98067BA;
// TMPro.HighlightState[]
struct HighlightStateU5BU5D_tA878A0AF1F4F52882ACD29515AADC277EE135622;
// TMPro.HorizontalAlignmentOptions[]
struct HorizontalAlignmentOptionsU5BU5D_t4D185662282BFB910D8B9A8199E91578E9422658;
// System.Int32[]
struct Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C;
// System.IntPtr[]
struct IntPtrU5BU5D_tFD177F8C806A6921AD7150264CCC62FA00CAD832;
// UnityEngine.Material[]
struct MaterialU5BU5D_t2B1D11C42DB07A4400C0535F92DBB87A2E346D3D;
// TMPro.MaterialReference[]
struct MaterialReferenceU5BU5D_t7491D335AB3E3E13CE9C0F5E931F396F6A02E1F2;
// System.Object[]
struct ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918;
// UnityEngine.RaycastHit[]
struct RaycastHitU5BU5D_t008B8309DE422FE7567068D743D68054D5EBF1A8;
// TMPro.RichTextTagAttribute[]
struct RichTextTagAttributeU5BU5D_t5816316EFD8F59DBC30B9F88E15828C564E47B6D;
// UnityEngine.UI.Selectable[]
struct SelectableU5BU5D_t4160E135F02A40F75A63F787D36F31FEC6FE91A9;
// System.Single[]
struct SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C;
// Sound[]
struct SoundU5BU5D_t72FB050B36D0242C25330F8F4AC115C91598A1F5;
// System.Diagnostics.StackTrace[]
struct StackTraceU5BU5D_t32FBCB20930EAF5BAE3F450FF75228E5450DA0DF;
// System.String[]
struct StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248;
// TMPro.TMP_CharacterInfo[]
struct TMP_CharacterInfoU5BU5D_t297D56FCF66DAA99D8FEA7C30F9F3926902C5B99;
// TMPro.TMP_ColorGradient[]
struct TMP_ColorGradientU5BU5D_t2F65E8C42F268DFF33BB1392D94BCF5B5087308A;
// System.UInt32[]
struct UInt32U5BU5D_t02FBD658AD156A17574ECE6106CF1FBFCC9807FA;
// UnityEngine.Vector2[]
struct Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA;
// UnityEngine.Vector3[]
struct Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C;
// TMPro.WordWrapState[]
struct WordWrapStateU5BU5D_t473D59C9DBCC949CE72EF1EB471CBA152A6CEAC9;
// TMPro.TMP_Text/UnicodeChar[]
struct UnicodeCharU5BU5D_t67F27D09F8EB28D2C42DFF16FE60054F157012F5;
// UnityEngine.UI.AnimationTriggers
struct AnimationTriggers_tA0DC06F89C5280C6DD972F6F4C8A56D7F4F79074;
// UnityEngine.Animator
struct Animator_t8A52E42AE54F76681838FE9E632683EF3952E883;
// UnityEngine.AudioClip
struct AudioClip_t5D272C4EB4F2D3ED49F1C346DEA373CF6D585F20;
// AudioManager
struct AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B;
// UnityEngine.AudioSource
struct AudioSource_t871AC2272F896738252F04EE949AEF5B241D3299;
// BattleHUD
struct BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8;
// BattleSystem
struct BattleSystem_tEF96B3044F130CEE6E59A520249EA106B0BD25B0;
// BattleSystemBase
struct BattleSystemBase_tBAC5B74DAF035DDE8DCEDF28A5D0D1B2A23D2E08;
// BattleSystemLevelThree
struct BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE;
// BattleSystemLevelTwo
struct BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8;
// UnityEngine.Behaviour
struct Behaviour_t01970CFBBA658497AE30F311C447DB0440BAB7FA;
// UnityEngine.BoxCollider
struct BoxCollider_tFA5D239388334D6DE0B8FFDAD6825C5B03786E23;
// UnityEngine.UI.Button
struct Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098;
// Buttons
struct Buttons_t1B1459E6D0D4AC3927CAC76C58780A554E0CD473;
// UnityEngine.Camera
struct Camera_tA92CC927D7439999BC82DBEDC0AA45B470F9E184;
// UnityEngine.Canvas
struct Canvas_t2DB4CEFDFF732884866C83F11ABF75F5AE8FFB26;
// UnityEngine.CanvasGroup
struct CanvasGroup_t048C1461B14628CFAEBE6E7353093ADB04EBC094;
// UnityEngine.CanvasRenderer
struct CanvasRenderer_tAB9A55A976C4E3B2B37D0CE5616E5685A8B43860;
// UnityEngine.Collider
struct Collider_t1CC3163924FCD6C4CC2E816373A929C1E3D55E76;
// UnityEngine.Component
struct Component_t39FBE53E5EFCF4409111FB22C15FF73717632EC3;
// UnityEngine.Coroutine
struct Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B;
// System.DelegateData
struct DelegateData_t9B286B493293CD2D23A5B2B5EF0E5B1324C2B77E;
// Dialog
struct Dialog_t1A3474C8E604C61E022BDF82747C68A6C1E11972;
// DialogManager
struct DialogManager_t6D984B69C559D3E0A330C2C1A2F6B3E982DD78C2;
// DialogTrigger
struct DialogTrigger_t79B873E05B1A52CE61BB0935A3F6E9DDC7E377A6;
// UnityEngine.GameObject
struct GameObject_t76FEDD663AB33C991A9C9A23129337651094216F;
// UnityEngine.UI.Graphic
struct Graphic_tCBFCA4585A19E2B75465AECFEAC43F4016BF7931;
// UnityEngine.UI.GraphicRaycaster
struct GraphicRaycaster_t16FC39434AE5B47D3C2993134CDCF7F4AE6A6D7B;
// HUDBillboard
struct HUDBillboard_t7DB440E4182BD38838A451FC15147A2B5B4F1DF1;
// System.Collections.IDictionary
struct IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220;
// System.Collections.IEnumerator
struct IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA;
// TMPro.ITextPreprocessor
struct ITextPreprocessor_tDBB49C8B68D7B80E8D233B9D9666C43981EFAAB9;
// UnityEngine.UI.Image
struct Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E;
// UnityEngine.UI.LayoutElement
struct LayoutElement_tB1F24CC11AF4AA87015C8D8EE06D22349C5BF40A;
// MarkerInteraction
struct MarkerInteraction_t849F403E88E1624E8DD39A8B107E240987C591D2;
// UnityEngine.Material
struct Material_t18053F08F347D0DCA5E1140EC7EC4533DD8A14E3;
// UnityEngine.Mesh
struct Mesh_t6D9C539763A09BC2B12AEAEF36F6DFFC98AE63D4;
// UnityEngine.MeshCollider
struct MeshCollider_tB525E4DDE383252364ED0BDD32CF2B53914EE455;
// UnityEngine.MeshFilter
struct MeshFilter_t6D1CE2473A1E45AC73013400585A1163BF66B2F5;
// System.Reflection.MethodInfo
struct MethodInfo_t;
// UnityEngine.MonoBehaviour
struct MonoBehaviour_t532A11E69716D348D8AA7F854AFCBFCB8AD17F71;
// System.NotSupportedException
struct NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A;
// UnityEngine.Object
struct Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C;
// UnityEngine.UI.RectMask2D
struct RectMask2D_tACF92BE999C791A665BD1ADEABF5BCEB82846670;
// UnityEngine.RectTransform
struct RectTransform_t6C5DA5E41A89E0F488B001E45E58963480E543A5;
// System.Runtime.Serialization.SafeSerializationManager
struct SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6;
// UnityEngine.UI.Selectable
struct Selectable_t3251808068A17B8E92FB33590A4C2FA66D456712;
// UnityEngine.UI.Slider
struct Slider_t87EA570E3D6556CABF57456C2F3873FFD86E652F;
// Sound
struct Sound_t06FB644265ECCFDDC2E12D87F6111B3760FC17A0;
// UnityEngine.Sprite
struct Sprite_tAFF74BC83CD68037494CB0B4F28CBDF8971CAB99;
// System.String
struct String_t;
// TMPro.TMP_Character
struct TMP_Character_t7D37A55EF1A9FF6D0BFE6D50E86A00F80E7FAF35;
// TMPro.TMP_ColorGradient
struct TMP_ColorGradient_t17B51752B4E9499A1FF7D875DCEC1D15A0F4AEBB;
// TMPro.TMP_FontAsset
struct TMP_FontAsset_t923BF2F78D7C5AC36376E168A1193B7CB4855160;
// TMPro.TMP_SpriteAnimator
struct TMP_SpriteAnimator_t2E0F016A61CA343E3222FF51E7CF0E53F9F256E4;
// TMPro.TMP_SpriteAsset
struct TMP_SpriteAsset_t81F779E6F705CE190DC0D1F93A954CB8B1774B39;
// TMPro.TMP_Style
struct TMP_Style_tA9E5B1B35EBFE24EF980CEA03251B638282E120C;
// TMPro.TMP_StyleSheet
struct TMP_StyleSheet_t70C71699F5CB2D855C361DBB78A44C901236C859;
// TMPro.TMP_Text
struct TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9;
// TMPro.TMP_TextElement
struct TMP_TextElement_t262A55214F712D4274485ABE5676E5254B84D0A5;
// TMPro.TMP_TextInfo
struct TMP_TextInfo_t09A8E906329422C3F0C059876801DD695B8D524D;
// UnityEngine.Texture2D
struct Texture2D_tE6505BC111DD8A424A9DBE8E05D7D09E11FFFCF4;
// TrainingDialogManager
struct TrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC;
// TrainingDialogTrigger
struct TrainingDialogTrigger_tF127C54FA18BF1EEAADBB6AD2AAAA364F6639F43;
// TrainingSystem
struct TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4;
// UnityEngine.Transform
struct Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1;
// Unit
struct Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867;
// UnityEngine.Events.UnityAction
struct UnityAction_t11A1F3B953B365C072A5DCC32677EE1796A962A7;
// UnityEngine.UI.VertexHelper
struct VertexHelper_tB905FCB02AE67CBEE5F265FE37A5938FC5D136FE;
// System.Void
struct Void_t4861ACF8F4594C3437BB48B6E56783494B843915;
// UnityEngine.WaitForSeconds
struct WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3;
// BattleSystemLevelThree/<EnemyTurn>d__54
struct U3CEnemyTurnU3Ed__54_tAFDA563F8F730E936FB2942494A2FA508C5638C6;
// BattleSystemLevelThree/<PlayerAttack>d__59
struct U3CPlayerAttackU3Ed__59_tB7742577605B5603D4E7E71CED526159DBDCB8C6;
// BattleSystemLevelThree/<PlayerBlock>d__61
struct U3CPlayerBlockU3Ed__61_t5946B05541FF3547C2A9A6BD87C5D006EFB64931;
// BattleSystemLevelThree/<PlayerHeal>d__60
struct U3CPlayerHealU3Ed__60_t6652FD11AABBDA9CDA7DC2365042F4F028942DBB;
// BattleSystemLevelThree/<PlayerVanish>d__62
struct U3CPlayerVanishU3Ed__62_t121A709498D62AC2A5F3B57980FC00AA2CB5AE11;
// BattleSystemLevelTwo/<>c
struct U3CU3Ec_tDE100785FB144C1C57D4DC8ACDC51286A007196D;
// BattleSystemLevelTwo/<EnemyTurn>d__80
struct U3CEnemyTurnU3Ed__80_tC4C046007455360A14EF7E48933211CAE7986717;
// BattleSystemLevelTwo/<PlayerAttack>d__86
struct U3CPlayerAttackU3Ed__86_t878B3C0F471FC7AB3120BB4FF9CD04816080E367;
// BattleSystemLevelTwo/<PlayerBlock>d__88
struct U3CPlayerBlockU3Ed__88_tE47B8D66DA9BC06904203413EFB6C1CFCD503CB4;
// BattleSystemLevelTwo/<PlayerHeal>d__87
struct U3CPlayerHealU3Ed__87_t7D0683AA07391A60BBD2C7E2064952EE78759605;
// BattleSystemLevelTwo/<PlayerVanish>d__89
struct U3CPlayerVanishU3Ed__89_t293FE7DBD95D87F647EE5CA0E7135B91163A1253;
// BattleSystemLevelTwo/<SetupBattle>d__69
struct U3CSetupBattleU3Ed__69_t3DE76089CD5ACC45C121BA0C3DA104D6EE145B9A;
// UnityEngine.UI.Button/ButtonClickedEvent
struct ButtonClickedEvent_t8EA72E90B3BD1392FB3B3EF167D5121C23569E4C;
// UnityEngine.Camera/CameraCallback
struct CameraCallback_t844E527BFE37BC0495E7F67993E43C07642DA9DD;
// DialogManager/<TypeSentence>d__8
struct U3CTypeSentenceU3Ed__8_tB62C81CE9C616C4F278C43F92E041ED4AE35D408;
// MarkerInteraction/<>c
struct U3CU3Ec_t5401E5CCEBA4CFC4CE14CF49AF0F5DE92E1A55C2;
// UnityEngine.UI.MaskableGraphic/CullStateChangedEvent
struct CullStateChangedEvent_t6073CD0D951EC1256BF74B8F9107D68FC89B99B8;
// TrainingDialogManager/<TypeSentence>d__10
struct U3CTypeSentenceU3Ed__10_t304F0EBD712B21800BBF86BDCB963B0D69B63170;
// TrainingSystem/<EnemyTurn>d__74
struct U3CEnemyTurnU3Ed__74_tE76B419612FD83220CEED596987F89ABB2A3BA80;
// TrainingSystem/<PlayerAttack>d__80
struct U3CPlayerAttackU3Ed__80_tB15EBAC6686AB81AB3E86850776FFEAEB09785C8;
// TrainingSystem/<PlayerBlock>d__82
struct U3CPlayerBlockU3Ed__82_t279A64AD611F4F950FB50BBC8EA36EE29682646F;
// TrainingSystem/<PlayerHeal>d__81
struct U3CPlayerHealU3Ed__81_tAB34BEEE3C709843F3DB4FCE9B64A33578788D6B;
// TrainingSystem/<PlayerVanish>d__83
struct U3CPlayerVanishU3Ed__83_t1815C43894359D35F76DFFF4F9231C172810E7ED;
// TrainingSystem/<SetupBattle>d__64
struct U3CSetupBattleU3Ed__64_t9E334A9E58EFE16CA1C047EA5078B28542CD55B6;

IL2CPP_EXTERN_C RuntimeClass* Char_t521A6F19B456D956AF452D926C32709DC03D6B17_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Comparison_1_t5A3269D71CFF48B1462FED00091AE93BBABC91E7_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Debug_t8394C7EEAECA3689C2C9B9DE9C7166D73596276F_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* SceneManager_tA0EF56A88ACA4A15731AF7FDC10A869FA4C698FA_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CEnemyTurnU3Ed__74_tE76B419612FD83220CEED596987F89ABB2A3BA80_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CEnemyTurnU3Ed__80_tC4C046007455360A14EF7E48933211CAE7986717_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CPlayerAttackU3Ed__80_tB15EBAC6686AB81AB3E86850776FFEAEB09785C8_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CPlayerAttackU3Ed__86_t878B3C0F471FC7AB3120BB4FF9CD04816080E367_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CPlayerBlockU3Ed__82_t279A64AD611F4F950FB50BBC8EA36EE29682646F_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CPlayerBlockU3Ed__88_tE47B8D66DA9BC06904203413EFB6C1CFCD503CB4_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CPlayerHealU3Ed__81_tAB34BEEE3C709843F3DB4FCE9B64A33578788D6B_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CPlayerHealU3Ed__87_t7D0683AA07391A60BBD2C7E2064952EE78759605_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CPlayerVanishU3Ed__83_t1815C43894359D35F76DFFF4F9231C172810E7ED_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CPlayerVanishU3Ed__89_t293FE7DBD95D87F647EE5CA0E7135B91163A1253_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CSetupBattleU3Ed__64_t9E334A9E58EFE16CA1C047EA5078B28542CD55B6_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CSetupBattleU3Ed__69_t3DE76089CD5ACC45C121BA0C3DA104D6EE145B9A_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CTypeSentenceU3Ed__10_t304F0EBD712B21800BBF86BDCB963B0D69B63170_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CTypeSentenceU3Ed__8_tB62C81CE9C616C4F278C43F92E041ED4AE35D408_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CU3Ec_t5401E5CCEBA4CFC4CE14CF49AF0F5DE92E1A55C2_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CU3Ec_t94780565D3D18E0AA07794CA8B7821C0814A7E8C_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CU3Ec_tDE100785FB144C1C57D4DC8ACDC51286A007196D_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C String_t* _stringLiteral0151243D266ED3969248BF3D0F80B55B14D7F69E;
IL2CPP_EXTERN_C String_t* _stringLiteral0C73CA78E69F3B48CEAAC7B9D0196F51DF7B17CE;
IL2CPP_EXTERN_C String_t* _stringLiteral0EC5C3A62CA6AA6C1E958932D4997DBE53A37974;
IL2CPP_EXTERN_C String_t* _stringLiteral18B2CDA06B7D06F6F35C2BEC6FADF8301D6EA460;
IL2CPP_EXTERN_C String_t* _stringLiteral2EFB0CF3B7396A78FEBA1ADB029A27F42EBBB2D9;
IL2CPP_EXTERN_C String_t* _stringLiteral449864A767F1BA0B742473CF30AD9BE8F7A2848E;
IL2CPP_EXTERN_C String_t* _stringLiteral44C6AF1B3E28D148168EC8B55FA9A11BB59AC925;
IL2CPP_EXTERN_C String_t* _stringLiteral478506CB1368A8B719E7C1909EE8EA051109C37C;
IL2CPP_EXTERN_C String_t* _stringLiteral4B316B975D4A8E260AC50EDD307D15FEF43AEA86;
IL2CPP_EXTERN_C String_t* _stringLiteral4D20E6E7BB2152E0633CC878C78A584F0DBB74AA;
IL2CPP_EXTERN_C String_t* _stringLiteral594B6E119FE1AA822CBF3A4E8EDFE303440E9F1A;
IL2CPP_EXTERN_C String_t* _stringLiteral5BBA5B50F9616AEF3B7677D007DDAF8112500D5D;
IL2CPP_EXTERN_C String_t* _stringLiteral5E83B554F6EFDD377C59AE0FFCB8F1ABA2687B20;
IL2CPP_EXTERN_C String_t* _stringLiteral61AF72670C73A89224C00DADDC78C18D87C511A4;
IL2CPP_EXTERN_C String_t* _stringLiteral662A53F1C90B773F155FE55D548FB8EAA36A4FCD;
IL2CPP_EXTERN_C String_t* _stringLiteral6E2326DF2C19926364CBA96A4CCC104010D5D408;
IL2CPP_EXTERN_C String_t* _stringLiteral824626592D291FB2876F44A90E4F32DF5127CA49;
IL2CPP_EXTERN_C String_t* _stringLiteral83771CDF0A8745403F26FC77F8897A799D3D717A;
IL2CPP_EXTERN_C String_t* _stringLiteral85B872DD5FB86806E165614B1850A41DDF74532F;
IL2CPP_EXTERN_C String_t* _stringLiteral86E8795B3496D9A39C16148F2CFB39183CAD7180;
IL2CPP_EXTERN_C String_t* _stringLiteral978987EEC92E234563CF989F17D2DFEEFFF2CACB;
IL2CPP_EXTERN_C String_t* _stringLiteral9C4A6782B9F60A0AEC08288BF5B6F1AC750A13E4;
IL2CPP_EXTERN_C String_t* _stringLiteral9C57B92E4900542747DB3524257B629B9CBAFAC9;
IL2CPP_EXTERN_C String_t* _stringLiteral9CB3EF87DFB17BE3B975900F8C42600AC85A058C;
IL2CPP_EXTERN_C String_t* _stringLiteralAC88FF61ECFA7F289E5B7F7E7ACA084D68031579;
IL2CPP_EXTERN_C String_t* _stringLiteralAF21751F694B4474071AE18EF40CB53B9C1F8464;
IL2CPP_EXTERN_C String_t* _stringLiteralAFCF4E6FEBA2F749C581BAE3F863B6B9479BD9E2;
IL2CPP_EXTERN_C String_t* _stringLiteralB3EDA4B51FD2EF46EF8F85B7A9A675525465879A;
IL2CPP_EXTERN_C String_t* _stringLiteralB3F14BF976EFD974E34846B742502C802FABAE9D;
IL2CPP_EXTERN_C String_t* _stringLiteralBD9F5908FA92F6DDEF9E5AAAF73933B1218562FD;
IL2CPP_EXTERN_C String_t* _stringLiteralBFCE723C606874BA0C838FC32E199583F79860D9;
IL2CPP_EXTERN_C String_t* _stringLiteralCF008A14FE7ED4E4C67E51FEAAF94A288A4CF16F;
IL2CPP_EXTERN_C String_t* _stringLiteralCF42F263136626BE4231ADA1BBB9E76026932344;
IL2CPP_EXTERN_C String_t* _stringLiteralCFDA001C9CA6ECAEB4820100D24A3D9C00266F62;
IL2CPP_EXTERN_C String_t* _stringLiteralD819CAE441E7395ED1B902B5B8C3F5765491A60C;
IL2CPP_EXTERN_C String_t* _stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A;
IL2CPP_EXTERN_C String_t* _stringLiteralDA39A3EE5E6B4B0D3255BFEF95601890AFD80709;
IL2CPP_EXTERN_C String_t* _stringLiteralE3D914A41C6413285E0A24918F2EC9EFADA98939;
IL2CPP_EXTERN_C String_t* _stringLiteralE4A86CBD80181FFC35E9E2E4EB447A853A9F14F9;
IL2CPP_EXTERN_C String_t* _stringLiteralE5385049B4B314E13CB10272704DD2FA091FE90C;
IL2CPP_EXTERN_C String_t* _stringLiteralE7128B4EAB023BCAAC9ABDEBC5381F9D93972F45;
IL2CPP_EXTERN_C String_t* _stringLiteralE81ECCAC51B7613735E3C8352C9F9BAF08476E13;
IL2CPP_EXTERN_C String_t* _stringLiteralEA1ACE79C77D3057CF55A016AF9194145DECCEF2;
IL2CPP_EXTERN_C String_t* _stringLiteralF736B7CAC21C8652E4814739DFB6D69227329B89;
IL2CPP_EXTERN_C String_t* _stringLiteralFC836B15FF7BF5BAC4C6BCA94492335EAFEE3197;
IL2CPP_EXTERN_C String_t* _stringLiteralFCD3D796684E3812D7BAF632B07E38A6B4337733;
IL2CPP_EXTERN_C String_t* _stringLiteralFF2C0F141295326FB2DA04432363D518914D6CB0;
IL2CPP_EXTERN_C const RuntimeMethod* Array_Sort_TisRaycastHit_t6F30BD0B38B56401CA833A1B87BD74F2ACD2F2B5_mFD3F5417D4D2204CE375C95CC2288AB4F5B8E673_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Component_GetComponentInChildren_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_mEC365D5E42F67E647285E4DE9CEF229AD7D99D6D_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Component_GetComponentInParent_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_m8330E0FA14398E9D8FC8C7D2FAE0946FB87C406A_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* GameObject_AddComponent_TisBoxCollider_tFA5D239388334D6DE0B8FFDAD6825C5B03786E23_m655518C8454E418FE8CF0E4770881B7A2B12BB23_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* GameObject_AddComponent_TisMeshCollider_tB525E4DDE383252364ED0BDD32CF2B53914EE455_mFE0E36B3C1670C308B04C39EDC76838DD59826B7_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* GameObject_GetComponentInChildren_TisAnimator_t8A52E42AE54F76681838FE9E632683EF3952E883_m1E9AD091F9C98BEFECEB48E77CEB2BDE8ABA369B_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* GameObject_GetComponentInChildren_TisCanvasGroup_t048C1461B14628CFAEBE6E7353093ADB04EBC094_m289344D1AAD672ECEB46702207B1C787A49229A0_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* GameObject_GetComponentInChildren_TisCollider_t1CC3163924FCD6C4CC2E816373A929C1E3D55E76_mCEB1DBA2CA3D840367BAC4D8B11329FAFDABD971_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* GameObject_GetComponentInChildren_TisMeshFilter_t6D1CE2473A1E45AC73013400585A1163BF66B2F5_m07852AD6D767DD6AA17149C42C54C3C7DC930B04_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* GameObject_GetComponent_TisBattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8_m71E8A2F7E323332AE6151ABD5A21922402E51D3E_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* GameObject_GetComponent_TisCanvasGroup_t048C1461B14628CFAEBE6E7353093ADB04EBC094_m47C7F4214DFAAC752E331A1073AD1B7EA78DB3DD_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* GameObject_GetComponent_TisGraphicRaycaster_t16FC39434AE5B47D3C2993134CDCF7F4AE6A6D7B_mF5BD57EC05DD0D0415B4C5BF4846A8F68125BF5D_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* GameObject_GetComponent_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_m591861E25547FC556BBAB6E97DF3D27DF07D6E09_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Object_FindObjectOfType_TisBattleSystem_tEF96B3044F130CEE6E59A520249EA106B0BD25B0_mC9B0CA53D9FB1403CEFC6BA3141A34C53DCF5153_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Object_FindObjectOfType_TisDialogManager_t6D984B69C559D3E0A330C2C1A2F6B3E982DD78C2_mCBDAB672FB30D01A2D8AA1349250BB2C5C051FA3_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Object_FindObjectOfType_TisTrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC_m9DB0D2725B3557294BD88D6D1AFDE4DDC9807EDF_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Object_Instantiate_TisGameObject_t76FEDD663AB33C991A9C9A23129337651094216F_m58C654F1134533E29502629CA67645682B404811_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Queue_1_Clear_m2940241A954390D7F98892868E94AB370C13EF25_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Queue_1_Dequeue_mD1CC66D4AA0E4AA615FBD01B897BCB42EE89E9DB_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Queue_1_Enqueue_mE91EF674187E035F117B16FDF3B5F0815BD67832_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Queue_1__ctor_mDDCE4EE6A52F7D218F7DD54BDA1F1649606C70AE_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Queue_1_get_Count_m4764E86DDE9F43FD517EF8675D1240B9B4A41B5D_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CEnemyTurnU3Ed__54_System_Collections_IEnumerator_Reset_m3C662BF88B285B25465336FB691A3CAB33FC5A39_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CEnemyTurnU3Ed__80_System_Collections_IEnumerator_Reset_m193BD1FDB42BB2615E3D4D10DB573923C2E29167_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CPlayerAttackU3Ed__59_System_Collections_IEnumerator_Reset_mE7A273A1327BA4C3BF0F722585B2F96AE82449A9_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CPlayerAttackU3Ed__86_System_Collections_IEnumerator_Reset_m2D6239313478954070163842105793DF917BD2ED_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CPlayerBlockU3Ed__61_System_Collections_IEnumerator_Reset_mA2F702D4D507CFCFBFA3841325BCEA61C7656046_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CPlayerBlockU3Ed__88_System_Collections_IEnumerator_Reset_mC531AFE7053926646F07BF419B6AADBE3B3B05A6_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CPlayerHealU3Ed__60_System_Collections_IEnumerator_Reset_m0B4B5A8A4E8EE5CDCD7F432B48A518701865A358_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CPlayerHealU3Ed__87_System_Collections_IEnumerator_Reset_mBDE26EB7051A723D414A60CC5F3F9A102C04B42E_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CPlayerVanishU3Ed__62_System_Collections_IEnumerator_Reset_m4A86E743BB26B0892D31E0B5C47948DEC3C16487_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CPlayerVanishU3Ed__89_System_Collections_IEnumerator_Reset_m37477D23503A686D9AE1E3CF902F208093C12C35_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CSetupBattleU3Ed__64_System_Collections_IEnumerator_Reset_m5A6E04782E375552E4F40693BD87DB01E71EEF63_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CSetupBattleU3Ed__69_System_Collections_IEnumerator_Reset_m531FBAB2D9E9B6329790D8EBF4774688A1A8AD9F_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CTypeSentenceU3Ed__10_System_Collections_IEnumerator_Reset_m0764BBD0073C2F5CE6422D162AF86CE467D81D79_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CTypeSentenceU3Ed__8_System_Collections_IEnumerator_Reset_m8911D457B5AAC49443AE0D752B54545F6993A073_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CU3Ec_U3CHandlePointerU3Eb__5_0_m58CF301012FA197E03A3F1D93ECCD5E09B3F59D3_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CU3Ec_U3CHandlePointerU3Eb__69_0_mBC11263E546553C169A7ABEB75D41E6C4EC20F14_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CU3Ec_U3CHandlePointerU3Eb__74_0_m2E52E8BE8BD38E555A3AC92ED97C679AB640FA5A_RuntimeMethod_var;
struct Delegate_t_marshaled_com;
struct Delegate_t_marshaled_pinvoke;
struct Exception_t_marshaled_com;
struct Exception_t_marshaled_pinvoke;

struct CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB;
struct RaycastHitU5BU5D_t008B8309DE422FE7567068D743D68054D5EBF1A8;
struct StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248;

IL2CPP_EXTERN_C_BEGIN
IL2CPP_EXTERN_C_END

#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif

// System.Collections.Generic.Queue`1<System.Object>
struct Queue_1_tE9EF546915795972C3BFD68FBB8FA859D3BAF3B5  : public RuntimeObject
{
	// T[] System.Collections.Generic.Queue`1::_array
	ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* ____array_0;
	// System.Int32 System.Collections.Generic.Queue`1::_head
	int32_t ____head_1;
	// System.Int32 System.Collections.Generic.Queue`1::_tail
	int32_t ____tail_2;
	// System.Int32 System.Collections.Generic.Queue`1::_size
	int32_t ____size_3;
	// System.Int32 System.Collections.Generic.Queue`1::_version
	int32_t ____version_4;
	// System.Object System.Collections.Generic.Queue`1::_syncRoot
	RuntimeObject* ____syncRoot_5;
};

// System.Collections.Generic.Queue`1<System.String>
struct Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31  : public RuntimeObject
{
	// T[] System.Collections.Generic.Queue`1::_array
	StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248* ____array_0;
	// System.Int32 System.Collections.Generic.Queue`1::_head
	int32_t ____head_1;
	// System.Int32 System.Collections.Generic.Queue`1::_tail
	int32_t ____tail_2;
	// System.Int32 System.Collections.Generic.Queue`1::_size
	int32_t ____size_3;
	// System.Int32 System.Collections.Generic.Queue`1::_version
	int32_t ____version_4;
	// System.Object System.Collections.Generic.Queue`1::_syncRoot
	RuntimeObject* ____syncRoot_5;
};

// Dialog
struct Dialog_t1A3474C8E604C61E022BDF82747C68A6C1E11972  : public RuntimeObject
{
	// System.String Dialog::name
	String_t* ___name_0;
	// System.String[] Dialog::sentences
	StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248* ___sentences_1;
};

// IsLevelUp
struct IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95  : public RuntimeObject
{
};

// Sound
struct Sound_t06FB644265ECCFDDC2E12D87F6111B3760FC17A0  : public RuntimeObject
{
	// System.String Sound::name
	String_t* ___name_0;
	// UnityEngine.AudioClip Sound::clip
	AudioClip_t5D272C4EB4F2D3ED49F1C346DEA373CF6D585F20* ___clip_1;
	// System.Single Sound::volume
	float ___volume_2;
	// System.Single Sound::pitch
	float ___pitch_3;
	// System.Boolean Sound::loop
	bool ___loop_4;
	// UnityEngine.AudioSource Sound::source
	AudioSource_t871AC2272F896738252F04EE949AEF5B241D3299* ___source_5;
};

// System.String
struct String_t  : public RuntimeObject
{
	// System.Int32 System.String::_stringLength
	int32_t ____stringLength_4;
	// System.Char System.String::_firstChar
	Il2CppChar ____firstChar_5;
};

// System.ValueType
struct ValueType_t6D9B272BD21782F0A9A14F2E41F85A50E97A986F  : public RuntimeObject
{
};
// Native definition for P/Invoke marshalling of System.ValueType
struct ValueType_t6D9B272BD21782F0A9A14F2E41F85A50E97A986F_marshaled_pinvoke
{
};
// Native definition for COM marshalling of System.ValueType
struct ValueType_t6D9B272BD21782F0A9A14F2E41F85A50E97A986F_marshaled_com
{
};

// UnityEngine.YieldInstruction
struct YieldInstruction_tFCE35FD0907950EFEE9BC2890AC664E41C53728D  : public RuntimeObject
{
};
// Native definition for P/Invoke marshalling of UnityEngine.YieldInstruction
struct YieldInstruction_tFCE35FD0907950EFEE9BC2890AC664E41C53728D_marshaled_pinvoke
{
};
// Native definition for COM marshalling of UnityEngine.YieldInstruction
struct YieldInstruction_tFCE35FD0907950EFEE9BC2890AC664E41C53728D_marshaled_com
{
};

// BattleSystemLevelThree/<EnemyTurn>d__54
struct U3CEnemyTurnU3Ed__54_tAFDA563F8F730E936FB2942494A2FA508C5638C6  : public RuntimeObject
{
	// System.Int32 BattleSystemLevelThree/<EnemyTurn>d__54::<>1__state
	int32_t ___U3CU3E1__state_0;
	// System.Object BattleSystemLevelThree/<EnemyTurn>d__54::<>2__current
	RuntimeObject* ___U3CU3E2__current_1;
	// BattleSystemLevelThree BattleSystemLevelThree/<EnemyTurn>d__54::<>4__this
	BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* ___U3CU3E4__this_2;
	// System.Boolean BattleSystemLevelThree/<EnemyTurn>d__54::<isDed>5__1
	bool ___U3CisDedU3E5__1_3;
	// System.Boolean BattleSystemLevelThree/<EnemyTurn>d__54::<isDd>5__2
	bool ___U3CisDdU3E5__2_4;
	// System.Boolean BattleSystemLevelThree/<EnemyTurn>d__54::<isDead>5__3
	bool ___U3CisDeadU3E5__3_5;
};

// BattleSystemLevelThree/<PlayerAttack>d__59
struct U3CPlayerAttackU3Ed__59_tB7742577605B5603D4E7E71CED526159DBDCB8C6  : public RuntimeObject
{
	// System.Int32 BattleSystemLevelThree/<PlayerAttack>d__59::<>1__state
	int32_t ___U3CU3E1__state_0;
	// System.Object BattleSystemLevelThree/<PlayerAttack>d__59::<>2__current
	RuntimeObject* ___U3CU3E2__current_1;
	// BattleSystemLevelThree BattleSystemLevelThree/<PlayerAttack>d__59::<>4__this
	BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* ___U3CU3E4__this_2;
	// System.Boolean BattleSystemLevelThree/<PlayerAttack>d__59::<isDead>5__1
	bool ___U3CisDeadU3E5__1_3;
	// System.Boolean BattleSystemLevelThree/<PlayerAttack>d__59::<isDead>5__2
	bool ___U3CisDeadU3E5__2_4;
	// System.Boolean BattleSystemLevelThree/<PlayerAttack>d__59::<isDead>5__3
	bool ___U3CisDeadU3E5__3_5;
};

// BattleSystemLevelThree/<PlayerBlock>d__61
struct U3CPlayerBlockU3Ed__61_t5946B05541FF3547C2A9A6BD87C5D006EFB64931  : public RuntimeObject
{
	// System.Int32 BattleSystemLevelThree/<PlayerBlock>d__61::<>1__state
	int32_t ___U3CU3E1__state_0;
	// System.Object BattleSystemLevelThree/<PlayerBlock>d__61::<>2__current
	RuntimeObject* ___U3CU3E2__current_1;
	// BattleSystemLevelThree BattleSystemLevelThree/<PlayerBlock>d__61::<>4__this
	BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* ___U3CU3E4__this_2;
};

// BattleSystemLevelThree/<PlayerHeal>d__60
struct U3CPlayerHealU3Ed__60_t6652FD11AABBDA9CDA7DC2365042F4F028942DBB  : public RuntimeObject
{
	// System.Int32 BattleSystemLevelThree/<PlayerHeal>d__60::<>1__state
	int32_t ___U3CU3E1__state_0;
	// System.Object BattleSystemLevelThree/<PlayerHeal>d__60::<>2__current
	RuntimeObject* ___U3CU3E2__current_1;
	// BattleSystemLevelThree BattleSystemLevelThree/<PlayerHeal>d__60::<>4__this
	BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* ___U3CU3E4__this_2;
};

// BattleSystemLevelThree/<PlayerVanish>d__62
struct U3CPlayerVanishU3Ed__62_t121A709498D62AC2A5F3B57980FC00AA2CB5AE11  : public RuntimeObject
{
	// System.Int32 BattleSystemLevelThree/<PlayerVanish>d__62::<>1__state
	int32_t ___U3CU3E1__state_0;
	// System.Object BattleSystemLevelThree/<PlayerVanish>d__62::<>2__current
	RuntimeObject* ___U3CU3E2__current_1;
	// BattleSystemLevelThree BattleSystemLevelThree/<PlayerVanish>d__62::<>4__this
	BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* ___U3CU3E4__this_2;
};

// BattleSystemLevelTwo/<>c
struct U3CU3Ec_tDE100785FB144C1C57D4DC8ACDC51286A007196D  : public RuntimeObject
{
};

// BattleSystemLevelTwo/<EnemyTurn>d__80
struct U3CEnemyTurnU3Ed__80_tC4C046007455360A14EF7E48933211CAE7986717  : public RuntimeObject
{
	// System.Int32 BattleSystemLevelTwo/<EnemyTurn>d__80::<>1__state
	int32_t ___U3CU3E1__state_0;
	// System.Object BattleSystemLevelTwo/<EnemyTurn>d__80::<>2__current
	RuntimeObject* ___U3CU3E2__current_1;
	// BattleSystemLevelTwo BattleSystemLevelTwo/<EnemyTurn>d__80::<>4__this
	BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* ___U3CU3E4__this_2;
	// System.Boolean BattleSystemLevelTwo/<EnemyTurn>d__80::<isDead>5__1
	bool ___U3CisDeadU3E5__1_3;
	// System.Boolean BattleSystemLevelTwo/<EnemyTurn>d__80::<isDed>5__2
	bool ___U3CisDedU3E5__2_4;
	// System.Boolean BattleSystemLevelTwo/<EnemyTurn>d__80::<isDead>5__3
	bool ___U3CisDeadU3E5__3_5;
	// System.Boolean BattleSystemLevelTwo/<EnemyTurn>d__80::<isDead>5__4
	bool ___U3CisDeadU3E5__4_6;
	// System.Boolean BattleSystemLevelTwo/<EnemyTurn>d__80::<isDed>5__5
	bool ___U3CisDedU3E5__5_7;
	// System.Boolean BattleSystemLevelTwo/<EnemyTurn>d__80::<isDead>5__6
	bool ___U3CisDeadU3E5__6_8;
};

// BattleSystemLevelTwo/<PlayerAttack>d__86
struct U3CPlayerAttackU3Ed__86_t878B3C0F471FC7AB3120BB4FF9CD04816080E367  : public RuntimeObject
{
	// System.Int32 BattleSystemLevelTwo/<PlayerAttack>d__86::<>1__state
	int32_t ___U3CU3E1__state_0;
	// System.Object BattleSystemLevelTwo/<PlayerAttack>d__86::<>2__current
	RuntimeObject* ___U3CU3E2__current_1;
	// BattleSystemLevelTwo BattleSystemLevelTwo/<PlayerAttack>d__86::<>4__this
	BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* ___U3CU3E4__this_2;
	// System.Boolean BattleSystemLevelTwo/<PlayerAttack>d__86::<isDead>5__1
	bool ___U3CisDeadU3E5__1_3;
	// System.Boolean BattleSystemLevelTwo/<PlayerAttack>d__86::<isDead>5__2
	bool ___U3CisDeadU3E5__2_4;
	// System.Boolean BattleSystemLevelTwo/<PlayerAttack>d__86::<isDead>5__3
	bool ___U3CisDeadU3E5__3_5;
	// System.Boolean BattleSystemLevelTwo/<PlayerAttack>d__86::<isDead>5__4
	bool ___U3CisDeadU3E5__4_6;
	// System.Boolean BattleSystemLevelTwo/<PlayerAttack>d__86::<isDead>5__5
	bool ___U3CisDeadU3E5__5_7;
	// System.Boolean BattleSystemLevelTwo/<PlayerAttack>d__86::<isDead>5__6
	bool ___U3CisDeadU3E5__6_8;
};

// BattleSystemLevelTwo/<PlayerBlock>d__88
struct U3CPlayerBlockU3Ed__88_tE47B8D66DA9BC06904203413EFB6C1CFCD503CB4  : public RuntimeObject
{
	// System.Int32 BattleSystemLevelTwo/<PlayerBlock>d__88::<>1__state
	int32_t ___U3CU3E1__state_0;
	// System.Object BattleSystemLevelTwo/<PlayerBlock>d__88::<>2__current
	RuntimeObject* ___U3CU3E2__current_1;
	// BattleSystemLevelTwo BattleSystemLevelTwo/<PlayerBlock>d__88::<>4__this
	BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* ___U3CU3E4__this_2;
};

// BattleSystemLevelTwo/<PlayerHeal>d__87
struct U3CPlayerHealU3Ed__87_t7D0683AA07391A60BBD2C7E2064952EE78759605  : public RuntimeObject
{
	// System.Int32 BattleSystemLevelTwo/<PlayerHeal>d__87::<>1__state
	int32_t ___U3CU3E1__state_0;
	// System.Object BattleSystemLevelTwo/<PlayerHeal>d__87::<>2__current
	RuntimeObject* ___U3CU3E2__current_1;
	// BattleSystemLevelTwo BattleSystemLevelTwo/<PlayerHeal>d__87::<>4__this
	BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* ___U3CU3E4__this_2;
};

// BattleSystemLevelTwo/<PlayerVanish>d__89
struct U3CPlayerVanishU3Ed__89_t293FE7DBD95D87F647EE5CA0E7135B91163A1253  : public RuntimeObject
{
	// System.Int32 BattleSystemLevelTwo/<PlayerVanish>d__89::<>1__state
	int32_t ___U3CU3E1__state_0;
	// System.Object BattleSystemLevelTwo/<PlayerVanish>d__89::<>2__current
	RuntimeObject* ___U3CU3E2__current_1;
	// BattleSystemLevelTwo BattleSystemLevelTwo/<PlayerVanish>d__89::<>4__this
	BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* ___U3CU3E4__this_2;
};

// BattleSystemLevelTwo/<SetupBattle>d__69
struct U3CSetupBattleU3Ed__69_t3DE76089CD5ACC45C121BA0C3DA104D6EE145B9A  : public RuntimeObject
{
	// System.Int32 BattleSystemLevelTwo/<SetupBattle>d__69::<>1__state
	int32_t ___U3CU3E1__state_0;
	// System.Object BattleSystemLevelTwo/<SetupBattle>d__69::<>2__current
	RuntimeObject* ___U3CU3E2__current_1;
	// BattleSystemLevelTwo BattleSystemLevelTwo/<SetupBattle>d__69::<>4__this
	BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* ___U3CU3E4__this_2;
	// UnityEngine.Transform BattleSystemLevelTwo/<SetupBattle>d__69::<t>5__1
	Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* ___U3CtU3E5__1_3;
	// UnityEngine.Transform BattleSystemLevelTwo/<SetupBattle>d__69::<t>5__2
	Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* ___U3CtU3E5__2_4;
	// UnityEngine.Transform BattleSystemLevelTwo/<SetupBattle>d__69::<t>5__3
	Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* ___U3CtU3E5__3_5;
};

// DialogManager/<TypeSentence>d__8
struct U3CTypeSentenceU3Ed__8_tB62C81CE9C616C4F278C43F92E041ED4AE35D408  : public RuntimeObject
{
	// System.Int32 DialogManager/<TypeSentence>d__8::<>1__state
	int32_t ___U3CU3E1__state_0;
	// System.Object DialogManager/<TypeSentence>d__8::<>2__current
	RuntimeObject* ___U3CU3E2__current_1;
	// System.String DialogManager/<TypeSentence>d__8::sentence
	String_t* ___sentence_2;
	// DialogManager DialogManager/<TypeSentence>d__8::<>4__this
	DialogManager_t6D984B69C559D3E0A330C2C1A2F6B3E982DD78C2* ___U3CU3E4__this_3;
	// System.Char[] DialogManager/<TypeSentence>d__8::<>s__1
	CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB* ___U3CU3Es__1_4;
	// System.Int32 DialogManager/<TypeSentence>d__8::<>s__2
	int32_t ___U3CU3Es__2_5;
	// System.Char DialogManager/<TypeSentence>d__8::<letter>5__3
	Il2CppChar ___U3CletterU3E5__3_6;
};

// MarkerInteraction/<>c
struct U3CU3Ec_t5401E5CCEBA4CFC4CE14CF49AF0F5DE92E1A55C2  : public RuntimeObject
{
};

// TrainingDialogManager/<TypeSentence>d__10
struct U3CTypeSentenceU3Ed__10_t304F0EBD712B21800BBF86BDCB963B0D69B63170  : public RuntimeObject
{
	// System.Int32 TrainingDialogManager/<TypeSentence>d__10::<>1__state
	int32_t ___U3CU3E1__state_0;
	// System.Object TrainingDialogManager/<TypeSentence>d__10::<>2__current
	RuntimeObject* ___U3CU3E2__current_1;
	// System.String TrainingDialogManager/<TypeSentence>d__10::sentence
	String_t* ___sentence_2;
	// TrainingDialogManager TrainingDialogManager/<TypeSentence>d__10::<>4__this
	TrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC* ___U3CU3E4__this_3;
	// System.Char[] TrainingDialogManager/<TypeSentence>d__10::<>s__1
	CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB* ___U3CU3Es__1_4;
	// System.Int32 TrainingDialogManager/<TypeSentence>d__10::<>s__2
	int32_t ___U3CU3Es__2_5;
	// System.Char TrainingDialogManager/<TypeSentence>d__10::<letter>5__3
	Il2CppChar ___U3CletterU3E5__3_6;
};

// TrainingSystem/<>c
struct U3CU3Ec_t94780565D3D18E0AA07794CA8B7821C0814A7E8C  : public RuntimeObject
{
};

// TrainingSystem/<EnemyTurn>d__74
struct U3CEnemyTurnU3Ed__74_tE76B419612FD83220CEED596987F89ABB2A3BA80  : public RuntimeObject
{
	// System.Int32 TrainingSystem/<EnemyTurn>d__74::<>1__state
	int32_t ___U3CU3E1__state_0;
	// System.Object TrainingSystem/<EnemyTurn>d__74::<>2__current
	RuntimeObject* ___U3CU3E2__current_1;
	// TrainingSystem TrainingSystem/<EnemyTurn>d__74::<>4__this
	TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* ___U3CU3E4__this_2;
	// System.Boolean TrainingSystem/<EnemyTurn>d__74::<isDead>5__1
	bool ___U3CisDeadU3E5__1_3;
	// System.Boolean TrainingSystem/<EnemyTurn>d__74::<isDead>5__2
	bool ___U3CisDeadU3E5__2_4;
	// System.Boolean TrainingSystem/<EnemyTurn>d__74::<isDead>5__3
	bool ___U3CisDeadU3E5__3_5;
	// System.Boolean TrainingSystem/<EnemyTurn>d__74::<isDead>5__4
	bool ___U3CisDeadU3E5__4_6;
	// System.Boolean TrainingSystem/<EnemyTurn>d__74::<isDead>5__5
	bool ___U3CisDeadU3E5__5_7;
};

// TrainingSystem/<PlayerAttack>d__80
struct U3CPlayerAttackU3Ed__80_tB15EBAC6686AB81AB3E86850776FFEAEB09785C8  : public RuntimeObject
{
	// System.Int32 TrainingSystem/<PlayerAttack>d__80::<>1__state
	int32_t ___U3CU3E1__state_0;
	// System.Object TrainingSystem/<PlayerAttack>d__80::<>2__current
	RuntimeObject* ___U3CU3E2__current_1;
	// TrainingSystem TrainingSystem/<PlayerAttack>d__80::<>4__this
	TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* ___U3CU3E4__this_2;
	// System.Boolean TrainingSystem/<PlayerAttack>d__80::<isDead>5__1
	bool ___U3CisDeadU3E5__1_3;
	// System.Boolean TrainingSystem/<PlayerAttack>d__80::<isDead>5__2
	bool ___U3CisDeadU3E5__2_4;
	// System.Boolean TrainingSystem/<PlayerAttack>d__80::<isDead>5__3
	bool ___U3CisDeadU3E5__3_5;
};

// TrainingSystem/<PlayerBlock>d__82
struct U3CPlayerBlockU3Ed__82_t279A64AD611F4F950FB50BBC8EA36EE29682646F  : public RuntimeObject
{
	// System.Int32 TrainingSystem/<PlayerBlock>d__82::<>1__state
	int32_t ___U3CU3E1__state_0;
	// System.Object TrainingSystem/<PlayerBlock>d__82::<>2__current
	RuntimeObject* ___U3CU3E2__current_1;
	// TrainingSystem TrainingSystem/<PlayerBlock>d__82::<>4__this
	TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* ___U3CU3E4__this_2;
};

// TrainingSystem/<PlayerHeal>d__81
struct U3CPlayerHealU3Ed__81_tAB34BEEE3C709843F3DB4FCE9B64A33578788D6B  : public RuntimeObject
{
	// System.Int32 TrainingSystem/<PlayerHeal>d__81::<>1__state
	int32_t ___U3CU3E1__state_0;
	// System.Object TrainingSystem/<PlayerHeal>d__81::<>2__current
	RuntimeObject* ___U3CU3E2__current_1;
	// TrainingSystem TrainingSystem/<PlayerHeal>d__81::<>4__this
	TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* ___U3CU3E4__this_2;
};

// TrainingSystem/<PlayerVanish>d__83
struct U3CPlayerVanishU3Ed__83_t1815C43894359D35F76DFFF4F9231C172810E7ED  : public RuntimeObject
{
	// System.Int32 TrainingSystem/<PlayerVanish>d__83::<>1__state
	int32_t ___U3CU3E1__state_0;
	// System.Object TrainingSystem/<PlayerVanish>d__83::<>2__current
	RuntimeObject* ___U3CU3E2__current_1;
	// TrainingSystem TrainingSystem/<PlayerVanish>d__83::<>4__this
	TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* ___U3CU3E4__this_2;
};

// TrainingSystem/<SetupBattle>d__64
struct U3CSetupBattleU3Ed__64_t9E334A9E58EFE16CA1C047EA5078B28542CD55B6  : public RuntimeObject
{
	// System.Int32 TrainingSystem/<SetupBattle>d__64::<>1__state
	int32_t ___U3CU3E1__state_0;
	// System.Object TrainingSystem/<SetupBattle>d__64::<>2__current
	RuntimeObject* ___U3CU3E2__current_1;
	// TrainingSystem TrainingSystem/<SetupBattle>d__64::<>4__this
	TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* ___U3CU3E4__this_2;
};

// TMPro.TMP_TextProcessingStack`1<System.Int32>
struct TMP_TextProcessingStack_1_tFBA719426D68CE1F2B5849D97AF5E5D65846290C 
{
	// T[] TMPro.TMP_TextProcessingStack`1::itemStack
	Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* ___itemStack_0;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::index
	int32_t ___index_1;
	// T TMPro.TMP_TextProcessingStack`1::m_DefaultItem
	int32_t ___m_DefaultItem_2;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::m_Capacity
	int32_t ___m_Capacity_3;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::m_RolloverSize
	int32_t ___m_RolloverSize_4;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::m_Count
	int32_t ___m_Count_5;
};

// TMPro.TMP_TextProcessingStack`1<System.Single>
struct TMP_TextProcessingStack_1_t138EC06BE7F101AA0A3C8D2DC951E55AACE085E9 
{
	// T[] TMPro.TMP_TextProcessingStack`1::itemStack
	SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* ___itemStack_0;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::index
	int32_t ___index_1;
	// T TMPro.TMP_TextProcessingStack`1::m_DefaultItem
	float ___m_DefaultItem_2;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::m_Capacity
	int32_t ___m_Capacity_3;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::m_RolloverSize
	int32_t ___m_RolloverSize_4;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::m_Count
	int32_t ___m_Count_5;
};

// TMPro.TMP_TextProcessingStack`1<TMPro.TMP_ColorGradient>
struct TMP_TextProcessingStack_1_tC8FAEB17246D3B171EFD11165A5761AE39B40D0C 
{
	// T[] TMPro.TMP_TextProcessingStack`1::itemStack
	TMP_ColorGradientU5BU5D_t2F65E8C42F268DFF33BB1392D94BCF5B5087308A* ___itemStack_0;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::index
	int32_t ___index_1;
	// T TMPro.TMP_TextProcessingStack`1::m_DefaultItem
	TMP_ColorGradient_t17B51752B4E9499A1FF7D875DCEC1D15A0F4AEBB* ___m_DefaultItem_2;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::m_Capacity
	int32_t ___m_Capacity_3;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::m_RolloverSize
	int32_t ___m_RolloverSize_4;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::m_Count
	int32_t ___m_Count_5;
};

// System.Boolean
struct Boolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22 
{
	// System.Boolean System.Boolean::m_value
	bool ___m_value_0;
};

// System.Char
struct Char_t521A6F19B456D956AF452D926C32709DC03D6B17 
{
	// System.Char System.Char::m_value
	Il2CppChar ___m_value_0;
};

// UnityEngine.Color
struct Color_tD001788D726C3A7F1379BEED0260B9591F440C1F 
{
	// System.Single UnityEngine.Color::r
	float ___r_0;
	// System.Single UnityEngine.Color::g
	float ___g_1;
	// System.Single UnityEngine.Color::b
	float ___b_2;
	// System.Single UnityEngine.Color::a
	float ___a_3;
};

// UnityEngine.Color32
struct Color32_t73C5004937BF5BB8AD55323D51AAA40A898EF48B 
{
	union
	{
		#pragma pack(push, tp, 1)
		struct
		{
			// System.Int32 UnityEngine.Color32::rgba
			int32_t ___rgba_0;
		};
		#pragma pack(pop, tp)
		struct
		{
			int32_t ___rgba_0_forAlignmentOnly;
		};
		#pragma pack(push, tp, 1)
		struct
		{
			// System.Byte UnityEngine.Color32::r
			uint8_t ___r_1;
		};
		#pragma pack(pop, tp)
		struct
		{
			uint8_t ___r_1_forAlignmentOnly;
		};
		#pragma pack(push, tp, 1)
		struct
		{
			char ___g_2_OffsetPadding[1];
			// System.Byte UnityEngine.Color32::g
			uint8_t ___g_2;
		};
		#pragma pack(pop, tp)
		struct
		{
			char ___g_2_OffsetPadding_forAlignmentOnly[1];
			uint8_t ___g_2_forAlignmentOnly;
		};
		#pragma pack(push, tp, 1)
		struct
		{
			char ___b_3_OffsetPadding[2];
			// System.Byte UnityEngine.Color32::b
			uint8_t ___b_3;
		};
		#pragma pack(pop, tp)
		struct
		{
			char ___b_3_OffsetPadding_forAlignmentOnly[2];
			uint8_t ___b_3_forAlignmentOnly;
		};
		#pragma pack(push, tp, 1)
		struct
		{
			char ___a_4_OffsetPadding[3];
			// System.Byte UnityEngine.Color32::a
			uint8_t ___a_4;
		};
		#pragma pack(pop, tp)
		struct
		{
			char ___a_4_OffsetPadding_forAlignmentOnly[3];
			uint8_t ___a_4_forAlignmentOnly;
		};
	};
};

// System.Enum
struct Enum_t2A1A94B24E3B776EEF4E5E485E290BB9D4D072E2  : public ValueType_t6D9B272BD21782F0A9A14F2E41F85A50E97A986F
{
};
// Native definition for P/Invoke marshalling of System.Enum
struct Enum_t2A1A94B24E3B776EEF4E5E485E290BB9D4D072E2_marshaled_pinvoke
{
};
// Native definition for COM marshalling of System.Enum
struct Enum_t2A1A94B24E3B776EEF4E5E485E290BB9D4D072E2_marshaled_com
{
};

// System.Int32
struct Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C 
{
	// System.Int32 System.Int32::m_value
	int32_t ___m_value_0;
};

// System.IntPtr
struct IntPtr_t 
{
	// System.Void* System.IntPtr::m_value
	void* ___m_value_0;
};

// UnityEngine.LayerMask
struct LayerMask_t97CB6BDADEDC3D6423C7BCFEA7F86DA2EC6241DB 
{
	// System.Int32 UnityEngine.LayerMask::m_Mask
	int32_t ___m_Mask_0;
};

// TMPro.MaterialReference
struct MaterialReference_tFD98FFFBBDF168028E637446C6676507186F4D0B 
{
	// System.Int32 TMPro.MaterialReference::index
	int32_t ___index_0;
	// TMPro.TMP_FontAsset TMPro.MaterialReference::fontAsset
	TMP_FontAsset_t923BF2F78D7C5AC36376E168A1193B7CB4855160* ___fontAsset_1;
	// TMPro.TMP_SpriteAsset TMPro.MaterialReference::spriteAsset
	TMP_SpriteAsset_t81F779E6F705CE190DC0D1F93A954CB8B1774B39* ___spriteAsset_2;
	// UnityEngine.Material TMPro.MaterialReference::material
	Material_t18053F08F347D0DCA5E1140EC7EC4533DD8A14E3* ___material_3;
	// System.Boolean TMPro.MaterialReference::isDefaultMaterial
	bool ___isDefaultMaterial_4;
	// System.Boolean TMPro.MaterialReference::isFallbackMaterial
	bool ___isFallbackMaterial_5;
	// UnityEngine.Material TMPro.MaterialReference::fallbackMaterial
	Material_t18053F08F347D0DCA5E1140EC7EC4533DD8A14E3* ___fallbackMaterial_6;
	// System.Single TMPro.MaterialReference::padding
	float ___padding_7;
	// System.Int32 TMPro.MaterialReference::referenceCount
	int32_t ___referenceCount_8;
};
// Native definition for P/Invoke marshalling of TMPro.MaterialReference
struct MaterialReference_tFD98FFFBBDF168028E637446C6676507186F4D0B_marshaled_pinvoke
{
	int32_t ___index_0;
	TMP_FontAsset_t923BF2F78D7C5AC36376E168A1193B7CB4855160* ___fontAsset_1;
	TMP_SpriteAsset_t81F779E6F705CE190DC0D1F93A954CB8B1774B39* ___spriteAsset_2;
	Material_t18053F08F347D0DCA5E1140EC7EC4533DD8A14E3* ___material_3;
	int32_t ___isDefaultMaterial_4;
	int32_t ___isFallbackMaterial_5;
	Material_t18053F08F347D0DCA5E1140EC7EC4533DD8A14E3* ___fallbackMaterial_6;
	float ___padding_7;
	int32_t ___referenceCount_8;
};
// Native definition for COM marshalling of TMPro.MaterialReference
struct MaterialReference_tFD98FFFBBDF168028E637446C6676507186F4D0B_marshaled_com
{
	int32_t ___index_0;
	TMP_FontAsset_t923BF2F78D7C5AC36376E168A1193B7CB4855160* ___fontAsset_1;
	TMP_SpriteAsset_t81F779E6F705CE190DC0D1F93A954CB8B1774B39* ___spriteAsset_2;
	Material_t18053F08F347D0DCA5E1140EC7EC4533DD8A14E3* ___material_3;
	int32_t ___isDefaultMaterial_4;
	int32_t ___isFallbackMaterial_5;
	Material_t18053F08F347D0DCA5E1140EC7EC4533DD8A14E3* ___fallbackMaterial_6;
	float ___padding_7;
	int32_t ___referenceCount_8;
};

// UnityEngine.Matrix4x4
struct Matrix4x4_tDB70CF134A14BA38190C59AA700BCE10E2AED3E6 
{
	// System.Single UnityEngine.Matrix4x4::m00
	float ___m00_0;
	// System.Single UnityEngine.Matrix4x4::m10
	float ___m10_1;
	// System.Single UnityEngine.Matrix4x4::m20
	float ___m20_2;
	// System.Single UnityEngine.Matrix4x4::m30
	float ___m30_3;
	// System.Single UnityEngine.Matrix4x4::m01
	float ___m01_4;
	// System.Single UnityEngine.Matrix4x4::m11
	float ___m11_5;
	// System.Single UnityEngine.Matrix4x4::m21
	float ___m21_6;
	// System.Single UnityEngine.Matrix4x4::m31
	float ___m31_7;
	// System.Single UnityEngine.Matrix4x4::m02
	float ___m02_8;
	// System.Single UnityEngine.Matrix4x4::m12
	float ___m12_9;
	// System.Single UnityEngine.Matrix4x4::m22
	float ___m22_10;
	// System.Single UnityEngine.Matrix4x4::m32
	float ___m32_11;
	// System.Single UnityEngine.Matrix4x4::m03
	float ___m03_12;
	// System.Single UnityEngine.Matrix4x4::m13
	float ___m13_13;
	// System.Single UnityEngine.Matrix4x4::m23
	float ___m23_14;
	// System.Single UnityEngine.Matrix4x4::m33
	float ___m33_15;
};

// UnityEngine.Quaternion
struct Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974 
{
	// System.Single UnityEngine.Quaternion::x
	float ___x_0;
	// System.Single UnityEngine.Quaternion::y
	float ___y_1;
	// System.Single UnityEngine.Quaternion::z
	float ___z_2;
	// System.Single UnityEngine.Quaternion::w
	float ___w_3;
};

// UnityEngine.SceneManagement.Scene
struct Scene_tA1DC762B79745EB5140F054C884855B922318356 
{
	// System.Int32 UnityEngine.SceneManagement.Scene::m_Handle
	int32_t ___m_Handle_0;
};

// System.Single
struct Single_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C 
{
	// System.Single System.Single::m_value
	float ___m_value_0;
};

// UnityEngine.UI.SpriteState
struct SpriteState_tC8199570BE6337FB5C49347C97892B4222E5AACD 
{
	// UnityEngine.Sprite UnityEngine.UI.SpriteState::m_HighlightedSprite
	Sprite_tAFF74BC83CD68037494CB0B4F28CBDF8971CAB99* ___m_HighlightedSprite_0;
	// UnityEngine.Sprite UnityEngine.UI.SpriteState::m_PressedSprite
	Sprite_tAFF74BC83CD68037494CB0B4F28CBDF8971CAB99* ___m_PressedSprite_1;
	// UnityEngine.Sprite UnityEngine.UI.SpriteState::m_SelectedSprite
	Sprite_tAFF74BC83CD68037494CB0B4F28CBDF8971CAB99* ___m_SelectedSprite_2;
	// UnityEngine.Sprite UnityEngine.UI.SpriteState::m_DisabledSprite
	Sprite_tAFF74BC83CD68037494CB0B4F28CBDF8971CAB99* ___m_DisabledSprite_3;
};
// Native definition for P/Invoke marshalling of UnityEngine.UI.SpriteState
struct SpriteState_tC8199570BE6337FB5C49347C97892B4222E5AACD_marshaled_pinvoke
{
	Sprite_tAFF74BC83CD68037494CB0B4F28CBDF8971CAB99* ___m_HighlightedSprite_0;
	Sprite_tAFF74BC83CD68037494CB0B4F28CBDF8971CAB99* ___m_PressedSprite_1;
	Sprite_tAFF74BC83CD68037494CB0B4F28CBDF8971CAB99* ___m_SelectedSprite_2;
	Sprite_tAFF74BC83CD68037494CB0B4F28CBDF8971CAB99* ___m_DisabledSprite_3;
};
// Native definition for COM marshalling of UnityEngine.UI.SpriteState
struct SpriteState_tC8199570BE6337FB5C49347C97892B4222E5AACD_marshaled_com
{
	Sprite_tAFF74BC83CD68037494CB0B4F28CBDF8971CAB99* ___m_HighlightedSprite_0;
	Sprite_tAFF74BC83CD68037494CB0B4F28CBDF8971CAB99* ___m_PressedSprite_1;
	Sprite_tAFF74BC83CD68037494CB0B4F28CBDF8971CAB99* ___m_SelectedSprite_2;
	Sprite_tAFF74BC83CD68037494CB0B4F28CBDF8971CAB99* ___m_DisabledSprite_3;
};

// TMPro.TMP_FontStyleStack
struct TMP_FontStyleStack_t52885F172FADBC21346C835B5302167BDA8020DC 
{
	// System.Byte TMPro.TMP_FontStyleStack::bold
	uint8_t ___bold_0;
	// System.Byte TMPro.TMP_FontStyleStack::italic
	uint8_t ___italic_1;
	// System.Byte TMPro.TMP_FontStyleStack::underline
	uint8_t ___underline_2;
	// System.Byte TMPro.TMP_FontStyleStack::strikethrough
	uint8_t ___strikethrough_3;
	// System.Byte TMPro.TMP_FontStyleStack::highlight
	uint8_t ___highlight_4;
	// System.Byte TMPro.TMP_FontStyleStack::superscript
	uint8_t ___superscript_5;
	// System.Byte TMPro.TMP_FontStyleStack::subscript
	uint8_t ___subscript_6;
	// System.Byte TMPro.TMP_FontStyleStack::uppercase
	uint8_t ___uppercase_7;
	// System.Byte TMPro.TMP_FontStyleStack::lowercase
	uint8_t ___lowercase_8;
	// System.Byte TMPro.TMP_FontStyleStack::smallcaps
	uint8_t ___smallcaps_9;
};

// TMPro.TMP_Offset
struct TMP_Offset_t2262BE4E87D9662487777FF8FFE1B17B0E4438C6 
{
	// System.Single TMPro.TMP_Offset::m_Left
	float ___m_Left_0;
	// System.Single TMPro.TMP_Offset::m_Right
	float ___m_Right_1;
	// System.Single TMPro.TMP_Offset::m_Top
	float ___m_Top_2;
	// System.Single TMPro.TMP_Offset::m_Bottom
	float ___m_Bottom_3;
};

// UnityEngine.Vector2
struct Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 
{
	// System.Single UnityEngine.Vector2::x
	float ___x_0;
	// System.Single UnityEngine.Vector2::y
	float ___y_1;
};

// UnityEngine.Vector3
struct Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 
{
	// System.Single UnityEngine.Vector3::x
	float ___x_2;
	// System.Single UnityEngine.Vector3::y
	float ___y_3;
	// System.Single UnityEngine.Vector3::z
	float ___z_4;
};

// UnityEngine.Vector4
struct Vector4_t58B63D32F48C0DBF50DE2C60794C4676C80EDBE3 
{
	// System.Single UnityEngine.Vector4::x
	float ___x_1;
	// System.Single UnityEngine.Vector4::y
	float ___y_2;
	// System.Single UnityEngine.Vector4::z
	float ___z_3;
	// System.Single UnityEngine.Vector4::w
	float ___w_4;
};

// System.Void
struct Void_t4861ACF8F4594C3437BB48B6E56783494B843915 
{
	union
	{
		struct
		{
		};
		uint8_t Void_t4861ACF8F4594C3437BB48B6E56783494B843915__padding[1];
	};
};

// UnityEngine.WaitForSeconds
struct WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3  : public YieldInstruction_tFCE35FD0907950EFEE9BC2890AC664E41C53728D
{
	// System.Single UnityEngine.WaitForSeconds::m_Seconds
	float ___m_Seconds_0;
};
// Native definition for P/Invoke marshalling of UnityEngine.WaitForSeconds
struct WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_marshaled_pinvoke : public YieldInstruction_tFCE35FD0907950EFEE9BC2890AC664E41C53728D_marshaled_pinvoke
{
	float ___m_Seconds_0;
};
// Native definition for COM marshalling of UnityEngine.WaitForSeconds
struct WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_marshaled_com : public YieldInstruction_tFCE35FD0907950EFEE9BC2890AC664E41C53728D_marshaled_com
{
	float ___m_Seconds_0;
};

// TMPro.TMP_Text/SpecialCharacter
struct SpecialCharacter_t6C1DBE8C490706D1620899BAB7F0B8091AD26777 
{
	// TMPro.TMP_Character TMPro.TMP_Text/SpecialCharacter::character
	TMP_Character_t7D37A55EF1A9FF6D0BFE6D50E86A00F80E7FAF35* ___character_0;
	// TMPro.TMP_FontAsset TMPro.TMP_Text/SpecialCharacter::fontAsset
	TMP_FontAsset_t923BF2F78D7C5AC36376E168A1193B7CB4855160* ___fontAsset_1;
	// UnityEngine.Material TMPro.TMP_Text/SpecialCharacter::material
	Material_t18053F08F347D0DCA5E1140EC7EC4533DD8A14E3* ___material_2;
	// System.Int32 TMPro.TMP_Text/SpecialCharacter::materialIndex
	int32_t ___materialIndex_3;
};
// Native definition for P/Invoke marshalling of TMPro.TMP_Text/SpecialCharacter
struct SpecialCharacter_t6C1DBE8C490706D1620899BAB7F0B8091AD26777_marshaled_pinvoke
{
	TMP_Character_t7D37A55EF1A9FF6D0BFE6D50E86A00F80E7FAF35* ___character_0;
	TMP_FontAsset_t923BF2F78D7C5AC36376E168A1193B7CB4855160* ___fontAsset_1;
	Material_t18053F08F347D0DCA5E1140EC7EC4533DD8A14E3* ___material_2;
	int32_t ___materialIndex_3;
};
// Native definition for COM marshalling of TMPro.TMP_Text/SpecialCharacter
struct SpecialCharacter_t6C1DBE8C490706D1620899BAB7F0B8091AD26777_marshaled_com
{
	TMP_Character_t7D37A55EF1A9FF6D0BFE6D50E86A00F80E7FAF35* ___character_0;
	TMP_FontAsset_t923BF2F78D7C5AC36376E168A1193B7CB4855160* ___fontAsset_1;
	Material_t18053F08F347D0DCA5E1140EC7EC4533DD8A14E3* ___material_2;
	int32_t ___materialIndex_3;
};

// TMPro.TMP_Text/TextBackingContainer
struct TextBackingContainer_t33D1CE628E7B26C45EDAC1D87BEF2DD22A5C6361 
{
	// System.UInt32[] TMPro.TMP_Text/TextBackingContainer::m_Array
	UInt32U5BU5D_t02FBD658AD156A17574ECE6106CF1FBFCC9807FA* ___m_Array_0;
	// System.Int32 TMPro.TMP_Text/TextBackingContainer::m_Count
	int32_t ___m_Count_1;
};
// Native definition for P/Invoke marshalling of TMPro.TMP_Text/TextBackingContainer
struct TextBackingContainer_t33D1CE628E7B26C45EDAC1D87BEF2DD22A5C6361_marshaled_pinvoke
{
	Il2CppSafeArray/*NONE*/* ___m_Array_0;
	int32_t ___m_Count_1;
};
// Native definition for COM marshalling of TMPro.TMP_Text/TextBackingContainer
struct TextBackingContainer_t33D1CE628E7B26C45EDAC1D87BEF2DD22A5C6361_marshaled_com
{
	Il2CppSafeArray/*NONE*/* ___m_Array_0;
	int32_t ___m_Count_1;
};

// TMPro.TMP_TextProcessingStack`1<UnityEngine.Color32>
struct TMP_TextProcessingStack_1_tF2CD5BE59E5EB22EA9E3EE3043A004EA918C4BB3 
{
	// T[] TMPro.TMP_TextProcessingStack`1::itemStack
	Color32U5BU5D_t38116C3E91765C4C5726CE12C77FAD7F9F737259* ___itemStack_0;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::index
	int32_t ___index_1;
	// T TMPro.TMP_TextProcessingStack`1::m_DefaultItem
	Color32_t73C5004937BF5BB8AD55323D51AAA40A898EF48B ___m_DefaultItem_2;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::m_Capacity
	int32_t ___m_Capacity_3;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::m_RolloverSize
	int32_t ___m_RolloverSize_4;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::m_Count
	int32_t ___m_Count_5;
};

// TMPro.TMP_TextProcessingStack`1<TMPro.MaterialReference>
struct TMP_TextProcessingStack_1_tB03E08F69415B281A5A81138F09E49EE58402DF9 
{
	// T[] TMPro.TMP_TextProcessingStack`1::itemStack
	MaterialReferenceU5BU5D_t7491D335AB3E3E13CE9C0F5E931F396F6A02E1F2* ___itemStack_0;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::index
	int32_t ___index_1;
	// T TMPro.TMP_TextProcessingStack`1::m_DefaultItem
	MaterialReference_tFD98FFFBBDF168028E637446C6676507186F4D0B ___m_DefaultItem_2;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::m_Capacity
	int32_t ___m_Capacity_3;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::m_RolloverSize
	int32_t ___m_RolloverSize_4;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::m_Count
	int32_t ___m_Count_5;
};

// BattleState
struct BattleState_t34992B8BF29CD26CC5E5DE5CABA15234FC0646C0 
{
	// System.Int32 BattleState::value__
	int32_t ___value___2;
};

// UnityEngine.UI.ColorBlock
struct ColorBlock_tDD7C62E7AFE442652FC98F8D058CE8AE6BFD7C11 
{
	// UnityEngine.Color UnityEngine.UI.ColorBlock::m_NormalColor
	Color_tD001788D726C3A7F1379BEED0260B9591F440C1F ___m_NormalColor_0;
	// UnityEngine.Color UnityEngine.UI.ColorBlock::m_HighlightedColor
	Color_tD001788D726C3A7F1379BEED0260B9591F440C1F ___m_HighlightedColor_1;
	// UnityEngine.Color UnityEngine.UI.ColorBlock::m_PressedColor
	Color_tD001788D726C3A7F1379BEED0260B9591F440C1F ___m_PressedColor_2;
	// UnityEngine.Color UnityEngine.UI.ColorBlock::m_SelectedColor
	Color_tD001788D726C3A7F1379BEED0260B9591F440C1F ___m_SelectedColor_3;
	// UnityEngine.Color UnityEngine.UI.ColorBlock::m_DisabledColor
	Color_tD001788D726C3A7F1379BEED0260B9591F440C1F ___m_DisabledColor_4;
	// System.Single UnityEngine.UI.ColorBlock::m_ColorMultiplier
	float ___m_ColorMultiplier_5;
	// System.Single UnityEngine.UI.ColorBlock::m_FadeDuration
	float ___m_FadeDuration_6;
};

// TMPro.ColorMode
struct ColorMode_tA7A815AAB9F175EFBA0AE0814E55728432A880BF 
{
	// System.Int32 TMPro.ColorMode::value__
	int32_t ___value___2;
};

// UnityEngine.Coroutine
struct Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B  : public YieldInstruction_tFCE35FD0907950EFEE9BC2890AC664E41C53728D
{
	// System.IntPtr UnityEngine.Coroutine::m_Ptr
	intptr_t ___m_Ptr_0;
};
// Native definition for P/Invoke marshalling of UnityEngine.Coroutine
struct Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B_marshaled_pinvoke : public YieldInstruction_tFCE35FD0907950EFEE9BC2890AC664E41C53728D_marshaled_pinvoke
{
	intptr_t ___m_Ptr_0;
};
// Native definition for COM marshalling of UnityEngine.Coroutine
struct Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B_marshaled_com : public YieldInstruction_tFCE35FD0907950EFEE9BC2890AC664E41C53728D_marshaled_com
{
	intptr_t ___m_Ptr_0;
};

// System.Delegate
struct Delegate_t  : public RuntimeObject
{
	// System.IntPtr System.Delegate::method_ptr
	intptr_t ___method_ptr_0;
	// System.IntPtr System.Delegate::invoke_impl
	intptr_t ___invoke_impl_1;
	// System.Object System.Delegate::m_target
	RuntimeObject* ___m_target_2;
	// System.IntPtr System.Delegate::method
	intptr_t ___method_3;
	// System.IntPtr System.Delegate::delegate_trampoline
	intptr_t ___delegate_trampoline_4;
	// System.IntPtr System.Delegate::extra_arg
	intptr_t ___extra_arg_5;
	// System.IntPtr System.Delegate::method_code
	intptr_t ___method_code_6;
	// System.IntPtr System.Delegate::interp_method
	intptr_t ___interp_method_7;
	// System.IntPtr System.Delegate::interp_invoke_impl
	intptr_t ___interp_invoke_impl_8;
	// System.Reflection.MethodInfo System.Delegate::method_info
	MethodInfo_t* ___method_info_9;
	// System.Reflection.MethodInfo System.Delegate::original_method_info
	MethodInfo_t* ___original_method_info_10;
	// System.DelegateData System.Delegate::data
	DelegateData_t9B286B493293CD2D23A5B2B5EF0E5B1324C2B77E* ___data_11;
	// System.Boolean System.Delegate::method_is_virtual
	bool ___method_is_virtual_12;
};
// Native definition for P/Invoke marshalling of System.Delegate
struct Delegate_t_marshaled_pinvoke
{
	intptr_t ___method_ptr_0;
	intptr_t ___invoke_impl_1;
	Il2CppIUnknown* ___m_target_2;
	intptr_t ___method_3;
	intptr_t ___delegate_trampoline_4;
	intptr_t ___extra_arg_5;
	intptr_t ___method_code_6;
	intptr_t ___interp_method_7;
	intptr_t ___interp_invoke_impl_8;
	MethodInfo_t* ___method_info_9;
	MethodInfo_t* ___original_method_info_10;
	DelegateData_t9B286B493293CD2D23A5B2B5EF0E5B1324C2B77E* ___data_11;
	int32_t ___method_is_virtual_12;
};
// Native definition for COM marshalling of System.Delegate
struct Delegate_t_marshaled_com
{
	intptr_t ___method_ptr_0;
	intptr_t ___invoke_impl_1;
	Il2CppIUnknown* ___m_target_2;
	intptr_t ___method_3;
	intptr_t ___delegate_trampoline_4;
	intptr_t ___extra_arg_5;
	intptr_t ___method_code_6;
	intptr_t ___interp_method_7;
	intptr_t ___interp_invoke_impl_8;
	MethodInfo_t* ___method_info_9;
	MethodInfo_t* ___original_method_info_10;
	DelegateData_t9B286B493293CD2D23A5B2B5EF0E5B1324C2B77E* ___data_11;
	int32_t ___method_is_virtual_12;
};

// System.Exception
struct Exception_t  : public RuntimeObject
{
	// System.String System.Exception::_className
	String_t* ____className_1;
	// System.String System.Exception::_message
	String_t* ____message_2;
	// System.Collections.IDictionary System.Exception::_data
	RuntimeObject* ____data_3;
	// System.Exception System.Exception::_innerException
	Exception_t* ____innerException_4;
	// System.String System.Exception::_helpURL
	String_t* ____helpURL_5;
	// System.Object System.Exception::_stackTrace
	RuntimeObject* ____stackTrace_6;
	// System.String System.Exception::_stackTraceString
	String_t* ____stackTraceString_7;
	// System.String System.Exception::_remoteStackTraceString
	String_t* ____remoteStackTraceString_8;
	// System.Int32 System.Exception::_remoteStackIndex
	int32_t ____remoteStackIndex_9;
	// System.Object System.Exception::_dynamicMethods
	RuntimeObject* ____dynamicMethods_10;
	// System.Int32 System.Exception::_HResult
	int32_t ____HResult_11;
	// System.String System.Exception::_source
	String_t* ____source_12;
	// System.Runtime.Serialization.SafeSerializationManager System.Exception::_safeSerializationManager
	SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6* ____safeSerializationManager_13;
	// System.Diagnostics.StackTrace[] System.Exception::captured_traces
	StackTraceU5BU5D_t32FBCB20930EAF5BAE3F450FF75228E5450DA0DF* ___captured_traces_14;
	// System.IntPtr[] System.Exception::native_trace_ips
	IntPtrU5BU5D_tFD177F8C806A6921AD7150264CCC62FA00CAD832* ___native_trace_ips_15;
	// System.Int32 System.Exception::caught_in_unmanaged
	int32_t ___caught_in_unmanaged_16;
};
// Native definition for P/Invoke marshalling of System.Exception
struct Exception_t_marshaled_pinvoke
{
	char* ____className_1;
	char* ____message_2;
	RuntimeObject* ____data_3;
	Exception_t_marshaled_pinvoke* ____innerException_4;
	char* ____helpURL_5;
	Il2CppIUnknown* ____stackTrace_6;
	char* ____stackTraceString_7;
	char* ____remoteStackTraceString_8;
	int32_t ____remoteStackIndex_9;
	Il2CppIUnknown* ____dynamicMethods_10;
	int32_t ____HResult_11;
	char* ____source_12;
	SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6* ____safeSerializationManager_13;
	StackTraceU5BU5D_t32FBCB20930EAF5BAE3F450FF75228E5450DA0DF* ___captured_traces_14;
	Il2CppSafeArray/*NONE*/* ___native_trace_ips_15;
	int32_t ___caught_in_unmanaged_16;
};
// Native definition for COM marshalling of System.Exception
struct Exception_t_marshaled_com
{
	Il2CppChar* ____className_1;
	Il2CppChar* ____message_2;
	RuntimeObject* ____data_3;
	Exception_t_marshaled_com* ____innerException_4;
	Il2CppChar* ____helpURL_5;
	Il2CppIUnknown* ____stackTrace_6;
	Il2CppChar* ____stackTraceString_7;
	Il2CppChar* ____remoteStackTraceString_8;
	int32_t ____remoteStackIndex_9;
	Il2CppIUnknown* ____dynamicMethods_10;
	int32_t ____HResult_11;
	Il2CppChar* ____source_12;
	SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6* ____safeSerializationManager_13;
	StackTraceU5BU5D_t32FBCB20930EAF5BAE3F450FF75228E5450DA0DF* ___captured_traces_14;
	Il2CppSafeArray/*NONE*/* ___native_trace_ips_15;
	int32_t ___caught_in_unmanaged_16;
};

// TMPro.Extents
struct Extents_tA2D2F95811D0A18CB7AC3570D2D8F8CD3AF4C4A8 
{
	// UnityEngine.Vector2 TMPro.Extents::min
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___min_2;
	// UnityEngine.Vector2 TMPro.Extents::max
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___max_3;
};

// TMPro.FontStyles
struct FontStyles_t9E611EE6BBE6E192A73EAFF7872596517C527FF5 
{
	// System.Int32 TMPro.FontStyles::value__
	int32_t ___value___2;
};

// TMPro.FontWeight
struct FontWeight_tA2585C0A73B70D31CE71E7843149098A5E16BC80 
{
	// System.Int32 TMPro.FontWeight::value__
	int32_t ___value___2;
};

// TMPro.HighlightState
struct HighlightState_tE4F50287E5E2E91D42AB77DEA281D88D3AD6A28B 
{
	// UnityEngine.Color32 TMPro.HighlightState::color
	Color32_t73C5004937BF5BB8AD55323D51AAA40A898EF48B ___color_0;
	// TMPro.TMP_Offset TMPro.HighlightState::padding
	TMP_Offset_t2262BE4E87D9662487777FF8FFE1B17B0E4438C6 ___padding_1;
};

// TMPro.HorizontalAlignmentOptions
struct HorizontalAlignmentOptions_tCC21260E9FBEC656BA7783643ED5F44AFF7955A1 
{
	// System.Int32 TMPro.HorizontalAlignmentOptions::value__
	int32_t ___value___2;
};

// UnityEngine.Object
struct Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C  : public RuntimeObject
{
	// System.IntPtr UnityEngine.Object::m_CachedPtr
	intptr_t ___m_CachedPtr_0;
};
// Native definition for P/Invoke marshalling of UnityEngine.Object
struct Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_marshaled_pinvoke
{
	intptr_t ___m_CachedPtr_0;
};
// Native definition for COM marshalling of UnityEngine.Object
struct Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_marshaled_com
{
	intptr_t ___m_CachedPtr_0;
};

// Unity.Profiling.ProfilerMarker
struct ProfilerMarker_tA256E18DA86EDBC5528CE066FC91C96EE86501AD 
{
	// System.IntPtr Unity.Profiling.ProfilerMarker::m_Ptr
	intptr_t ___m_Ptr_0;
};

// UnityEngine.Ray
struct Ray_t2B1742D7958DC05BDC3EFC7461D3593E1430DC00 
{
	// UnityEngine.Vector3 UnityEngine.Ray::m_Origin
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___m_Origin_0;
	// UnityEngine.Vector3 UnityEngine.Ray::m_Direction
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___m_Direction_1;
};

// UnityEngine.RaycastHit
struct RaycastHit_t6F30BD0B38B56401CA833A1B87BD74F2ACD2F2B5 
{
	// UnityEngine.Vector3 UnityEngine.RaycastHit::m_Point
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___m_Point_0;
	// UnityEngine.Vector3 UnityEngine.RaycastHit::m_Normal
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___m_Normal_1;
	// System.UInt32 UnityEngine.RaycastHit::m_FaceID
	uint32_t ___m_FaceID_2;
	// System.Single UnityEngine.RaycastHit::m_Distance
	float ___m_Distance_3;
	// UnityEngine.Vector2 UnityEngine.RaycastHit::m_UV
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___m_UV_4;
	// System.Int32 UnityEngine.RaycastHit::m_Collider
	int32_t ___m_Collider_5;
};

// TMPro.TMP_TextElementType
struct TMP_TextElementType_t51EE6662436732F22C6B599F5757B7F35F706342 
{
	// System.Int32 TMPro.TMP_TextElementType::value__
	int32_t ___value___2;
};

// TMPro.TextAlignmentOptions
struct TextAlignmentOptions_tF3FA9020F7E2AF1A48660044540254009A22EF01 
{
	// System.Int32 TMPro.TextAlignmentOptions::value__
	int32_t ___value___2;
};

// TMPro.TextOverflowModes
struct TextOverflowModes_t7DCCD00C16E3223CE50CDDCC53F785C0405BE203 
{
	// System.Int32 TMPro.TextOverflowModes::value__
	int32_t ___value___2;
};

// TMPro.TextRenderFlags
struct TextRenderFlags_tE023FF398ECFE57A1DBC6FD2A1AF4AE9620F6E1C 
{
	// System.Int32 TMPro.TextRenderFlags::value__
	int32_t ___value___2;
};

// TMPro.TextureMappingOptions
struct TextureMappingOptions_t0E1A47C529DEB45A875486256E7026E97C940DAE 
{
	// System.Int32 TMPro.TextureMappingOptions::value__
	int32_t ___value___2;
};

// UnityEngine.TouchPhase
struct TouchPhase_t54E0A1AF80465997849420A72317B733E1D49A9E 
{
	// System.Int32 UnityEngine.TouchPhase::value__
	int32_t ___value___2;
};

// UnityEngine.TouchType
struct TouchType_t84F82C73BC1A6012141735AD84DA67AA7F7AB43F 
{
	// System.Int32 UnityEngine.TouchType::value__
	int32_t ___value___2;
};

// TMPro.VertexGradient
struct VertexGradient_t2C057B53C0EA6E987C2B7BAB0305E686DA1C9A8F 
{
	// UnityEngine.Color TMPro.VertexGradient::topLeft
	Color_tD001788D726C3A7F1379BEED0260B9591F440C1F ___topLeft_0;
	// UnityEngine.Color TMPro.VertexGradient::topRight
	Color_tD001788D726C3A7F1379BEED0260B9591F440C1F ___topRight_1;
	// UnityEngine.Color TMPro.VertexGradient::bottomLeft
	Color_tD001788D726C3A7F1379BEED0260B9591F440C1F ___bottomLeft_2;
	// UnityEngine.Color TMPro.VertexGradient::bottomRight
	Color_tD001788D726C3A7F1379BEED0260B9591F440C1F ___bottomRight_3;
};

// TMPro.VertexSortingOrder
struct VertexSortingOrder_t95B7AEDBDCAACC3459B6476E5CCC594A6422FFA8 
{
	// System.Int32 TMPro.VertexSortingOrder::value__
	int32_t ___value___2;
};

// TMPro.VerticalAlignmentOptions
struct VerticalAlignmentOptions_tCEF70AF60282B71AEEE14D51253CE6A61E72D855 
{
	// System.Int32 TMPro.VerticalAlignmentOptions::value__
	int32_t ___value___2;
};

// BattleSystem/ActiveHero
struct ActiveHero_t6BDE61D794243C866090AB39BD2450EE7EC65565 
{
	// System.Int32 BattleSystem/ActiveHero::value__
	int32_t ___value___2;
};

// BattleSystemLevelTwo/ActiveHero
struct ActiveHero_t4A2B396997B03F3EBDA4ACB2B5513E36DA31268F 
{
	// System.Int32 BattleSystemLevelTwo/ActiveHero::value__
	int32_t ___value___2;
};

// UnityEngine.UI.GraphicRaycaster/BlockingObjects
struct BlockingObjects_t102C088885358E52B8A917F94294644312B2AA79 
{
	// System.Int32 UnityEngine.UI.GraphicRaycaster/BlockingObjects::value__
	int32_t ___value___2;
};

// UnityEngine.UI.Image/FillMethod
struct FillMethod_t36837ED12068DF1582CC20489D571B0BCAA7AD19 
{
	// System.Int32 UnityEngine.UI.Image/FillMethod::value__
	int32_t ___value___2;
};

// UnityEngine.UI.Image/Type
struct Type_t81D6F138C2FC745112D5247CD91BD483EDFFC041 
{
	// System.Int32 UnityEngine.UI.Image/Type::value__
	int32_t ___value___2;
};

// UnityEngine.UI.Navigation/Mode
struct Mode_t2D49D0E10E2FDA0026278C2400C16033888D0542 
{
	// System.Int32 UnityEngine.UI.Navigation/Mode::value__
	int32_t ___value___2;
};

// UnityEngine.UI.Selectable/Transition
struct Transition_tF856A77C9FAC6D26EA3CA158CF68B739D35397B3 
{
	// System.Int32 UnityEngine.UI.Selectable/Transition::value__
	int32_t ___value___2;
};

// TMPro.TMP_Text/TextInputSources
struct TextInputSources_t41387D6C9CB16E60390F47A15AEB8185BE966D26 
{
	// System.Int32 TMPro.TMP_Text/TextInputSources::value__
	int32_t ___value___2;
};

// TMPro.TMP_TextProcessingStack`1<TMPro.FontWeight>
struct TMP_TextProcessingStack_1_tA5C8CED87DD9E73F6359E23B334FFB5B6F813FD4 
{
	// T[] TMPro.TMP_TextProcessingStack`1::itemStack
	FontWeightU5BU5D_t2A406B5BAB0DD0F06E7F1773DB062E4AF98067BA* ___itemStack_0;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::index
	int32_t ___index_1;
	// T TMPro.TMP_TextProcessingStack`1::m_DefaultItem
	int32_t ___m_DefaultItem_2;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::m_Capacity
	int32_t ___m_Capacity_3;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::m_RolloverSize
	int32_t ___m_RolloverSize_4;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::m_Count
	int32_t ___m_Count_5;
};

// TMPro.TMP_TextProcessingStack`1<TMPro.HighlightState>
struct TMP_TextProcessingStack_1_t57AECDCC936A7FF1D6CF66CA11560B28A675648D 
{
	// T[] TMPro.TMP_TextProcessingStack`1::itemStack
	HighlightStateU5BU5D_tA878A0AF1F4F52882ACD29515AADC277EE135622* ___itemStack_0;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::index
	int32_t ___index_1;
	// T TMPro.TMP_TextProcessingStack`1::m_DefaultItem
	HighlightState_tE4F50287E5E2E91D42AB77DEA281D88D3AD6A28B ___m_DefaultItem_2;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::m_Capacity
	int32_t ___m_Capacity_3;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::m_RolloverSize
	int32_t ___m_RolloverSize_4;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::m_Count
	int32_t ___m_Count_5;
};

// TMPro.TMP_TextProcessingStack`1<TMPro.HorizontalAlignmentOptions>
struct TMP_TextProcessingStack_1_t243EA1B5D7FD2295D6533B953F0BBE8F52EFB8A0 
{
	// T[] TMPro.TMP_TextProcessingStack`1::itemStack
	HorizontalAlignmentOptionsU5BU5D_t4D185662282BFB910D8B9A8199E91578E9422658* ___itemStack_0;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::index
	int32_t ___index_1;
	// T TMPro.TMP_TextProcessingStack`1::m_DefaultItem
	int32_t ___m_DefaultItem_2;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::m_Capacity
	int32_t ___m_Capacity_3;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::m_RolloverSize
	int32_t ___m_RolloverSize_4;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::m_Count
	int32_t ___m_Count_5;
};

// UnityEngine.Component
struct Component_t39FBE53E5EFCF4409111FB22C15FF73717632EC3  : public Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C
{
};

// UnityEngine.GameObject
struct GameObject_t76FEDD663AB33C991A9C9A23129337651094216F  : public Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C
{
};

// System.MulticastDelegate
struct MulticastDelegate_t  : public Delegate_t
{
	// System.Delegate[] System.MulticastDelegate::delegates
	DelegateU5BU5D_tC5AB7E8F745616680F337909D3A8E6C722CDF771* ___delegates_13;
};
// Native definition for P/Invoke marshalling of System.MulticastDelegate
struct MulticastDelegate_t_marshaled_pinvoke : public Delegate_t_marshaled_pinvoke
{
	Delegate_t_marshaled_pinvoke** ___delegates_13;
};
// Native definition for COM marshalling of System.MulticastDelegate
struct MulticastDelegate_t_marshaled_com : public Delegate_t_marshaled_com
{
	Delegate_t_marshaled_com** ___delegates_13;
};

// UnityEngine.UI.Navigation
struct Navigation_t4D2E201D65749CF4E104E8AC1232CF1D6F14795C 
{
	// UnityEngine.UI.Navigation/Mode UnityEngine.UI.Navigation::m_Mode
	int32_t ___m_Mode_0;
	// System.Boolean UnityEngine.UI.Navigation::m_WrapAround
	bool ___m_WrapAround_1;
	// UnityEngine.UI.Selectable UnityEngine.UI.Navigation::m_SelectOnUp
	Selectable_t3251808068A17B8E92FB33590A4C2FA66D456712* ___m_SelectOnUp_2;
	// UnityEngine.UI.Selectable UnityEngine.UI.Navigation::m_SelectOnDown
	Selectable_t3251808068A17B8E92FB33590A4C2FA66D456712* ___m_SelectOnDown_3;
	// UnityEngine.UI.Selectable UnityEngine.UI.Navigation::m_SelectOnLeft
	Selectable_t3251808068A17B8E92FB33590A4C2FA66D456712* ___m_SelectOnLeft_4;
	// UnityEngine.UI.Selectable UnityEngine.UI.Navigation::m_SelectOnRight
	Selectable_t3251808068A17B8E92FB33590A4C2FA66D456712* ___m_SelectOnRight_5;
};
// Native definition for P/Invoke marshalling of UnityEngine.UI.Navigation
struct Navigation_t4D2E201D65749CF4E104E8AC1232CF1D6F14795C_marshaled_pinvoke
{
	int32_t ___m_Mode_0;
	int32_t ___m_WrapAround_1;
	Selectable_t3251808068A17B8E92FB33590A4C2FA66D456712* ___m_SelectOnUp_2;
	Selectable_t3251808068A17B8E92FB33590A4C2FA66D456712* ___m_SelectOnDown_3;
	Selectable_t3251808068A17B8E92FB33590A4C2FA66D456712* ___m_SelectOnLeft_4;
	Selectable_t3251808068A17B8E92FB33590A4C2FA66D456712* ___m_SelectOnRight_5;
};
// Native definition for COM marshalling of UnityEngine.UI.Navigation
struct Navigation_t4D2E201D65749CF4E104E8AC1232CF1D6F14795C_marshaled_com
{
	int32_t ___m_Mode_0;
	int32_t ___m_WrapAround_1;
	Selectable_t3251808068A17B8E92FB33590A4C2FA66D456712* ___m_SelectOnUp_2;
	Selectable_t3251808068A17B8E92FB33590A4C2FA66D456712* ___m_SelectOnDown_3;
	Selectable_t3251808068A17B8E92FB33590A4C2FA66D456712* ___m_SelectOnLeft_4;
	Selectable_t3251808068A17B8E92FB33590A4C2FA66D456712* ___m_SelectOnRight_5;
};

// System.SystemException
struct SystemException_tCC48D868298F4C0705279823E34B00F4FBDB7295  : public Exception_t
{
};

// TMPro.TMP_LineInfo
struct TMP_LineInfo_tB75C1965B58DB7B3A046C8CA55AD6AB92B6B17B3 
{
	// System.Int32 TMPro.TMP_LineInfo::controlCharacterCount
	int32_t ___controlCharacterCount_0;
	// System.Int32 TMPro.TMP_LineInfo::characterCount
	int32_t ___characterCount_1;
	// System.Int32 TMPro.TMP_LineInfo::visibleCharacterCount
	int32_t ___visibleCharacterCount_2;
	// System.Int32 TMPro.TMP_LineInfo::spaceCount
	int32_t ___spaceCount_3;
	// System.Int32 TMPro.TMP_LineInfo::wordCount
	int32_t ___wordCount_4;
	// System.Int32 TMPro.TMP_LineInfo::firstCharacterIndex
	int32_t ___firstCharacterIndex_5;
	// System.Int32 TMPro.TMP_LineInfo::firstVisibleCharacterIndex
	int32_t ___firstVisibleCharacterIndex_6;
	// System.Int32 TMPro.TMP_LineInfo::lastCharacterIndex
	int32_t ___lastCharacterIndex_7;
	// System.Int32 TMPro.TMP_LineInfo::lastVisibleCharacterIndex
	int32_t ___lastVisibleCharacterIndex_8;
	// System.Single TMPro.TMP_LineInfo::length
	float ___length_9;
	// System.Single TMPro.TMP_LineInfo::lineHeight
	float ___lineHeight_10;
	// System.Single TMPro.TMP_LineInfo::ascender
	float ___ascender_11;
	// System.Single TMPro.TMP_LineInfo::baseline
	float ___baseline_12;
	// System.Single TMPro.TMP_LineInfo::descender
	float ___descender_13;
	// System.Single TMPro.TMP_LineInfo::maxAdvance
	float ___maxAdvance_14;
	// System.Single TMPro.TMP_LineInfo::width
	float ___width_15;
	// System.Single TMPro.TMP_LineInfo::marginLeft
	float ___marginLeft_16;
	// System.Single TMPro.TMP_LineInfo::marginRight
	float ___marginRight_17;
	// TMPro.HorizontalAlignmentOptions TMPro.TMP_LineInfo::alignment
	int32_t ___alignment_18;
	// TMPro.Extents TMPro.TMP_LineInfo::lineExtents
	Extents_tA2D2F95811D0A18CB7AC3570D2D8F8CD3AF4C4A8 ___lineExtents_19;
};

// UnityEngine.Touch
struct Touch_t03E51455ED508492B3F278903A0114FA0E87B417 
{
	// System.Int32 UnityEngine.Touch::m_FingerId
	int32_t ___m_FingerId_0;
	// UnityEngine.Vector2 UnityEngine.Touch::m_Position
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___m_Position_1;
	// UnityEngine.Vector2 UnityEngine.Touch::m_RawPosition
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___m_RawPosition_2;
	// UnityEngine.Vector2 UnityEngine.Touch::m_PositionDelta
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___m_PositionDelta_3;
	// System.Single UnityEngine.Touch::m_TimeDelta
	float ___m_TimeDelta_4;
	// System.Int32 UnityEngine.Touch::m_TapCount
	int32_t ___m_TapCount_5;
	// UnityEngine.TouchPhase UnityEngine.Touch::m_Phase
	int32_t ___m_Phase_6;
	// UnityEngine.TouchType UnityEngine.Touch::m_Type
	int32_t ___m_Type_7;
	// System.Single UnityEngine.Touch::m_Pressure
	float ___m_Pressure_8;
	// System.Single UnityEngine.Touch::m_maximumPossiblePressure
	float ___m_maximumPossiblePressure_9;
	// System.Single UnityEngine.Touch::m_Radius
	float ___m_Radius_10;
	// System.Single UnityEngine.Touch::m_RadiusVariance
	float ___m_RadiusVariance_11;
	// System.Single UnityEngine.Touch::m_AltitudeAngle
	float ___m_AltitudeAngle_12;
	// System.Single UnityEngine.Touch::m_AzimuthAngle
	float ___m_AzimuthAngle_13;
};

// System.Comparison`1<UnityEngine.RaycastHit>
struct Comparison_1_t5A3269D71CFF48B1462FED00091AE93BBABC91E7  : public MulticastDelegate_t
{
};

// UnityEngine.Behaviour
struct Behaviour_t01970CFBBA658497AE30F311C447DB0440BAB7FA  : public Component_t39FBE53E5EFCF4409111FB22C15FF73717632EC3
{
};

// UnityEngine.Collider
struct Collider_t1CC3163924FCD6C4CC2E816373A929C1E3D55E76  : public Component_t39FBE53E5EFCF4409111FB22C15FF73717632EC3
{
};

// UnityEngine.MeshFilter
struct MeshFilter_t6D1CE2473A1E45AC73013400585A1163BF66B2F5  : public Component_t39FBE53E5EFCF4409111FB22C15FF73717632EC3
{
};

// System.NotSupportedException
struct NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A  : public SystemException_tCC48D868298F4C0705279823E34B00F4FBDB7295
{
};

// UnityEngine.Transform
struct Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1  : public Component_t39FBE53E5EFCF4409111FB22C15FF73717632EC3
{
};

// TMPro.WordWrapState
struct WordWrapState_t80F67D8CAA9B1A0A3D5266521E23A9F3100EDD0A 
{
	// System.Int32 TMPro.WordWrapState::previous_WordBreak
	int32_t ___previous_WordBreak_0;
	// System.Int32 TMPro.WordWrapState::total_CharacterCount
	int32_t ___total_CharacterCount_1;
	// System.Int32 TMPro.WordWrapState::visible_CharacterCount
	int32_t ___visible_CharacterCount_2;
	// System.Int32 TMPro.WordWrapState::visible_SpriteCount
	int32_t ___visible_SpriteCount_3;
	// System.Int32 TMPro.WordWrapState::visible_LinkCount
	int32_t ___visible_LinkCount_4;
	// System.Int32 TMPro.WordWrapState::firstCharacterIndex
	int32_t ___firstCharacterIndex_5;
	// System.Int32 TMPro.WordWrapState::firstVisibleCharacterIndex
	int32_t ___firstVisibleCharacterIndex_6;
	// System.Int32 TMPro.WordWrapState::lastCharacterIndex
	int32_t ___lastCharacterIndex_7;
	// System.Int32 TMPro.WordWrapState::lastVisibleCharIndex
	int32_t ___lastVisibleCharIndex_8;
	// System.Int32 TMPro.WordWrapState::lineNumber
	int32_t ___lineNumber_9;
	// System.Single TMPro.WordWrapState::maxCapHeight
	float ___maxCapHeight_10;
	// System.Single TMPro.WordWrapState::maxAscender
	float ___maxAscender_11;
	// System.Single TMPro.WordWrapState::maxDescender
	float ___maxDescender_12;
	// System.Single TMPro.WordWrapState::startOfLineAscender
	float ___startOfLineAscender_13;
	// System.Single TMPro.WordWrapState::maxLineAscender
	float ___maxLineAscender_14;
	// System.Single TMPro.WordWrapState::maxLineDescender
	float ___maxLineDescender_15;
	// System.Single TMPro.WordWrapState::pageAscender
	float ___pageAscender_16;
	// TMPro.HorizontalAlignmentOptions TMPro.WordWrapState::horizontalAlignment
	int32_t ___horizontalAlignment_17;
	// System.Single TMPro.WordWrapState::marginLeft
	float ___marginLeft_18;
	// System.Single TMPro.WordWrapState::marginRight
	float ___marginRight_19;
	// System.Single TMPro.WordWrapState::xAdvance
	float ___xAdvance_20;
	// System.Single TMPro.WordWrapState::preferredWidth
	float ___preferredWidth_21;
	// System.Single TMPro.WordWrapState::preferredHeight
	float ___preferredHeight_22;
	// System.Single TMPro.WordWrapState::previousLineScale
	float ___previousLineScale_23;
	// System.Int32 TMPro.WordWrapState::wordCount
	int32_t ___wordCount_24;
	// TMPro.FontStyles TMPro.WordWrapState::fontStyle
	int32_t ___fontStyle_25;
	// System.Int32 TMPro.WordWrapState::italicAngle
	int32_t ___italicAngle_26;
	// System.Single TMPro.WordWrapState::fontScaleMultiplier
	float ___fontScaleMultiplier_27;
	// System.Single TMPro.WordWrapState::currentFontSize
	float ___currentFontSize_28;
	// System.Single TMPro.WordWrapState::baselineOffset
	float ___baselineOffset_29;
	// System.Single TMPro.WordWrapState::lineOffset
	float ___lineOffset_30;
	// System.Boolean TMPro.WordWrapState::isDrivenLineSpacing
	bool ___isDrivenLineSpacing_31;
	// System.Single TMPro.WordWrapState::glyphHorizontalAdvanceAdjustment
	float ___glyphHorizontalAdvanceAdjustment_32;
	// System.Single TMPro.WordWrapState::cSpace
	float ___cSpace_33;
	// System.Single TMPro.WordWrapState::mSpace
	float ___mSpace_34;
	// TMPro.TMP_TextInfo TMPro.WordWrapState::textInfo
	TMP_TextInfo_t09A8E906329422C3F0C059876801DD695B8D524D* ___textInfo_35;
	// TMPro.TMP_LineInfo TMPro.WordWrapState::lineInfo
	TMP_LineInfo_tB75C1965B58DB7B3A046C8CA55AD6AB92B6B17B3 ___lineInfo_36;
	// UnityEngine.Color32 TMPro.WordWrapState::vertexColor
	Color32_t73C5004937BF5BB8AD55323D51AAA40A898EF48B ___vertexColor_37;
	// UnityEngine.Color32 TMPro.WordWrapState::underlineColor
	Color32_t73C5004937BF5BB8AD55323D51AAA40A898EF48B ___underlineColor_38;
	// UnityEngine.Color32 TMPro.WordWrapState::strikethroughColor
	Color32_t73C5004937BF5BB8AD55323D51AAA40A898EF48B ___strikethroughColor_39;
	// UnityEngine.Color32 TMPro.WordWrapState::highlightColor
	Color32_t73C5004937BF5BB8AD55323D51AAA40A898EF48B ___highlightColor_40;
	// TMPro.TMP_FontStyleStack TMPro.WordWrapState::basicStyleStack
	TMP_FontStyleStack_t52885F172FADBC21346C835B5302167BDA8020DC ___basicStyleStack_41;
	// TMPro.TMP_TextProcessingStack`1<System.Int32> TMPro.WordWrapState::italicAngleStack
	TMP_TextProcessingStack_1_tFBA719426D68CE1F2B5849D97AF5E5D65846290C ___italicAngleStack_42;
	// TMPro.TMP_TextProcessingStack`1<UnityEngine.Color32> TMPro.WordWrapState::colorStack
	TMP_TextProcessingStack_1_tF2CD5BE59E5EB22EA9E3EE3043A004EA918C4BB3 ___colorStack_43;
	// TMPro.TMP_TextProcessingStack`1<UnityEngine.Color32> TMPro.WordWrapState::underlineColorStack
	TMP_TextProcessingStack_1_tF2CD5BE59E5EB22EA9E3EE3043A004EA918C4BB3 ___underlineColorStack_44;
	// TMPro.TMP_TextProcessingStack`1<UnityEngine.Color32> TMPro.WordWrapState::strikethroughColorStack
	TMP_TextProcessingStack_1_tF2CD5BE59E5EB22EA9E3EE3043A004EA918C4BB3 ___strikethroughColorStack_45;
	// TMPro.TMP_TextProcessingStack`1<UnityEngine.Color32> TMPro.WordWrapState::highlightColorStack
	TMP_TextProcessingStack_1_tF2CD5BE59E5EB22EA9E3EE3043A004EA918C4BB3 ___highlightColorStack_46;
	// TMPro.TMP_TextProcessingStack`1<TMPro.HighlightState> TMPro.WordWrapState::highlightStateStack
	TMP_TextProcessingStack_1_t57AECDCC936A7FF1D6CF66CA11560B28A675648D ___highlightStateStack_47;
	// TMPro.TMP_TextProcessingStack`1<TMPro.TMP_ColorGradient> TMPro.WordWrapState::colorGradientStack
	TMP_TextProcessingStack_1_tC8FAEB17246D3B171EFD11165A5761AE39B40D0C ___colorGradientStack_48;
	// TMPro.TMP_TextProcessingStack`1<System.Single> TMPro.WordWrapState::sizeStack
	TMP_TextProcessingStack_1_t138EC06BE7F101AA0A3C8D2DC951E55AACE085E9 ___sizeStack_49;
	// TMPro.TMP_TextProcessingStack`1<System.Single> TMPro.WordWrapState::indentStack
	TMP_TextProcessingStack_1_t138EC06BE7F101AA0A3C8D2DC951E55AACE085E9 ___indentStack_50;
	// TMPro.TMP_TextProcessingStack`1<TMPro.FontWeight> TMPro.WordWrapState::fontWeightStack
	TMP_TextProcessingStack_1_tA5C8CED87DD9E73F6359E23B334FFB5B6F813FD4 ___fontWeightStack_51;
	// TMPro.TMP_TextProcessingStack`1<System.Int32> TMPro.WordWrapState::styleStack
	TMP_TextProcessingStack_1_tFBA719426D68CE1F2B5849D97AF5E5D65846290C ___styleStack_52;
	// TMPro.TMP_TextProcessingStack`1<System.Single> TMPro.WordWrapState::baselineStack
	TMP_TextProcessingStack_1_t138EC06BE7F101AA0A3C8D2DC951E55AACE085E9 ___baselineStack_53;
	// TMPro.TMP_TextProcessingStack`1<System.Int32> TMPro.WordWrapState::actionStack
	TMP_TextProcessingStack_1_tFBA719426D68CE1F2B5849D97AF5E5D65846290C ___actionStack_54;
	// TMPro.TMP_TextProcessingStack`1<TMPro.MaterialReference> TMPro.WordWrapState::materialReferenceStack
	TMP_TextProcessingStack_1_tB03E08F69415B281A5A81138F09E49EE58402DF9 ___materialReferenceStack_55;
	// TMPro.TMP_TextProcessingStack`1<TMPro.HorizontalAlignmentOptions> TMPro.WordWrapState::lineJustificationStack
	TMP_TextProcessingStack_1_t243EA1B5D7FD2295D6533B953F0BBE8F52EFB8A0 ___lineJustificationStack_56;
	// System.Int32 TMPro.WordWrapState::spriteAnimationID
	int32_t ___spriteAnimationID_57;
	// TMPro.TMP_FontAsset TMPro.WordWrapState::currentFontAsset
	TMP_FontAsset_t923BF2F78D7C5AC36376E168A1193B7CB4855160* ___currentFontAsset_58;
	// TMPro.TMP_SpriteAsset TMPro.WordWrapState::currentSpriteAsset
	TMP_SpriteAsset_t81F779E6F705CE190DC0D1F93A954CB8B1774B39* ___currentSpriteAsset_59;
	// UnityEngine.Material TMPro.WordWrapState::currentMaterial
	Material_t18053F08F347D0DCA5E1140EC7EC4533DD8A14E3* ___currentMaterial_60;
	// System.Int32 TMPro.WordWrapState::currentMaterialIndex
	int32_t ___currentMaterialIndex_61;
	// TMPro.Extents TMPro.WordWrapState::meshExtents
	Extents_tA2D2F95811D0A18CB7AC3570D2D8F8CD3AF4C4A8 ___meshExtents_62;
	// System.Boolean TMPro.WordWrapState::tagNoParsing
	bool ___tagNoParsing_63;
	// System.Boolean TMPro.WordWrapState::isNonBreakingSpace
	bool ___isNonBreakingSpace_64;
};
// Native definition for P/Invoke marshalling of TMPro.WordWrapState
struct WordWrapState_t80F67D8CAA9B1A0A3D5266521E23A9F3100EDD0A_marshaled_pinvoke
{
	int32_t ___previous_WordBreak_0;
	int32_t ___total_CharacterCount_1;
	int32_t ___visible_CharacterCount_2;
	int32_t ___visible_SpriteCount_3;
	int32_t ___visible_LinkCount_4;
	int32_t ___firstCharacterIndex_5;
	int32_t ___firstVisibleCharacterIndex_6;
	int32_t ___lastCharacterIndex_7;
	int32_t ___lastVisibleCharIndex_8;
	int32_t ___lineNumber_9;
	float ___maxCapHeight_10;
	float ___maxAscender_11;
	float ___maxDescender_12;
	float ___startOfLineAscender_13;
	float ___maxLineAscender_14;
	float ___maxLineDescender_15;
	float ___pageAscender_16;
	int32_t ___horizontalAlignment_17;
	float ___marginLeft_18;
	float ___marginRight_19;
	float ___xAdvance_20;
	float ___preferredWidth_21;
	float ___preferredHeight_22;
	float ___previousLineScale_23;
	int32_t ___wordCount_24;
	int32_t ___fontStyle_25;
	int32_t ___italicAngle_26;
	float ___fontScaleMultiplier_27;
	float ___currentFontSize_28;
	float ___baselineOffset_29;
	float ___lineOffset_30;
	int32_t ___isDrivenLineSpacing_31;
	float ___glyphHorizontalAdvanceAdjustment_32;
	float ___cSpace_33;
	float ___mSpace_34;
	TMP_TextInfo_t09A8E906329422C3F0C059876801DD695B8D524D* ___textInfo_35;
	TMP_LineInfo_tB75C1965B58DB7B3A046C8CA55AD6AB92B6B17B3 ___lineInfo_36;
	Color32_t73C5004937BF5BB8AD55323D51AAA40A898EF48B ___vertexColor_37;
	Color32_t73C5004937BF5BB8AD55323D51AAA40A898EF48B ___underlineColor_38;
	Color32_t73C5004937BF5BB8AD55323D51AAA40A898EF48B ___strikethroughColor_39;
	Color32_t73C5004937BF5BB8AD55323D51AAA40A898EF48B ___highlightColor_40;
	TMP_FontStyleStack_t52885F172FADBC21346C835B5302167BDA8020DC ___basicStyleStack_41;
	TMP_TextProcessingStack_1_tFBA719426D68CE1F2B5849D97AF5E5D65846290C ___italicAngleStack_42;
	TMP_TextProcessingStack_1_tF2CD5BE59E5EB22EA9E3EE3043A004EA918C4BB3 ___colorStack_43;
	TMP_TextProcessingStack_1_tF2CD5BE59E5EB22EA9E3EE3043A004EA918C4BB3 ___underlineColorStack_44;
	TMP_TextProcessingStack_1_tF2CD5BE59E5EB22EA9E3EE3043A004EA918C4BB3 ___strikethroughColorStack_45;
	TMP_TextProcessingStack_1_tF2CD5BE59E5EB22EA9E3EE3043A004EA918C4BB3 ___highlightColorStack_46;
	TMP_TextProcessingStack_1_t57AECDCC936A7FF1D6CF66CA11560B28A675648D ___highlightStateStack_47;
	TMP_TextProcessingStack_1_tC8FAEB17246D3B171EFD11165A5761AE39B40D0C ___colorGradientStack_48;
	TMP_TextProcessingStack_1_t138EC06BE7F101AA0A3C8D2DC951E55AACE085E9 ___sizeStack_49;
	TMP_TextProcessingStack_1_t138EC06BE7F101AA0A3C8D2DC951E55AACE085E9 ___indentStack_50;
	TMP_TextProcessingStack_1_tA5C8CED87DD9E73F6359E23B334FFB5B6F813FD4 ___fontWeightStack_51;
	TMP_TextProcessingStack_1_tFBA719426D68CE1F2B5849D97AF5E5D65846290C ___styleStack_52;
	TMP_TextProcessingStack_1_t138EC06BE7F101AA0A3C8D2DC951E55AACE085E9 ___baselineStack_53;
	TMP_TextProcessingStack_1_tFBA719426D68CE1F2B5849D97AF5E5D65846290C ___actionStack_54;
	TMP_TextProcessingStack_1_tB03E08F69415B281A5A81138F09E49EE58402DF9 ___materialReferenceStack_55;
	TMP_TextProcessingStack_1_t243EA1B5D7FD2295D6533B953F0BBE8F52EFB8A0 ___lineJustificationStack_56;
	int32_t ___spriteAnimationID_57;
	TMP_FontAsset_t923BF2F78D7C5AC36376E168A1193B7CB4855160* ___currentFontAsset_58;
	TMP_SpriteAsset_t81F779E6F705CE190DC0D1F93A954CB8B1774B39* ___currentSpriteAsset_59;
	Material_t18053F08F347D0DCA5E1140EC7EC4533DD8A14E3* ___currentMaterial_60;
	int32_t ___currentMaterialIndex_61;
	Extents_tA2D2F95811D0A18CB7AC3570D2D8F8CD3AF4C4A8 ___meshExtents_62;
	int32_t ___tagNoParsing_63;
	int32_t ___isNonBreakingSpace_64;
};
// Native definition for COM marshalling of TMPro.WordWrapState
struct WordWrapState_t80F67D8CAA9B1A0A3D5266521E23A9F3100EDD0A_marshaled_com
{
	int32_t ___previous_WordBreak_0;
	int32_t ___total_CharacterCount_1;
	int32_t ___visible_CharacterCount_2;
	int32_t ___visible_SpriteCount_3;
	int32_t ___visible_LinkCount_4;
	int32_t ___firstCharacterIndex_5;
	int32_t ___firstVisibleCharacterIndex_6;
	int32_t ___lastCharacterIndex_7;
	int32_t ___lastVisibleCharIndex_8;
	int32_t ___lineNumber_9;
	float ___maxCapHeight_10;
	float ___maxAscender_11;
	float ___maxDescender_12;
	float ___startOfLineAscender_13;
	float ___maxLineAscender_14;
	float ___maxLineDescender_15;
	float ___pageAscender_16;
	int32_t ___horizontalAlignment_17;
	float ___marginLeft_18;
	float ___marginRight_19;
	float ___xAdvance_20;
	float ___preferredWidth_21;
	float ___preferredHeight_22;
	float ___previousLineScale_23;
	int32_t ___wordCount_24;
	int32_t ___fontStyle_25;
	int32_t ___italicAngle_26;
	float ___fontScaleMultiplier_27;
	float ___currentFontSize_28;
	float ___baselineOffset_29;
	float ___lineOffset_30;
	int32_t ___isDrivenLineSpacing_31;
	float ___glyphHorizontalAdvanceAdjustment_32;
	float ___cSpace_33;
	float ___mSpace_34;
	TMP_TextInfo_t09A8E906329422C3F0C059876801DD695B8D524D* ___textInfo_35;
	TMP_LineInfo_tB75C1965B58DB7B3A046C8CA55AD6AB92B6B17B3 ___lineInfo_36;
	Color32_t73C5004937BF5BB8AD55323D51AAA40A898EF48B ___vertexColor_37;
	Color32_t73C5004937BF5BB8AD55323D51AAA40A898EF48B ___underlineColor_38;
	Color32_t73C5004937BF5BB8AD55323D51AAA40A898EF48B ___strikethroughColor_39;
	Color32_t73C5004937BF5BB8AD55323D51AAA40A898EF48B ___highlightColor_40;
	TMP_FontStyleStack_t52885F172FADBC21346C835B5302167BDA8020DC ___basicStyleStack_41;
	TMP_TextProcessingStack_1_tFBA719426D68CE1F2B5849D97AF5E5D65846290C ___italicAngleStack_42;
	TMP_TextProcessingStack_1_tF2CD5BE59E5EB22EA9E3EE3043A004EA918C4BB3 ___colorStack_43;
	TMP_TextProcessingStack_1_tF2CD5BE59E5EB22EA9E3EE3043A004EA918C4BB3 ___underlineColorStack_44;
	TMP_TextProcessingStack_1_tF2CD5BE59E5EB22EA9E3EE3043A004EA918C4BB3 ___strikethroughColorStack_45;
	TMP_TextProcessingStack_1_tF2CD5BE59E5EB22EA9E3EE3043A004EA918C4BB3 ___highlightColorStack_46;
	TMP_TextProcessingStack_1_t57AECDCC936A7FF1D6CF66CA11560B28A675648D ___highlightStateStack_47;
	TMP_TextProcessingStack_1_tC8FAEB17246D3B171EFD11165A5761AE39B40D0C ___colorGradientStack_48;
	TMP_TextProcessingStack_1_t138EC06BE7F101AA0A3C8D2DC951E55AACE085E9 ___sizeStack_49;
	TMP_TextProcessingStack_1_t138EC06BE7F101AA0A3C8D2DC951E55AACE085E9 ___indentStack_50;
	TMP_TextProcessingStack_1_tA5C8CED87DD9E73F6359E23B334FFB5B6F813FD4 ___fontWeightStack_51;
	TMP_TextProcessingStack_1_tFBA719426D68CE1F2B5849D97AF5E5D65846290C ___styleStack_52;
	TMP_TextProcessingStack_1_t138EC06BE7F101AA0A3C8D2DC951E55AACE085E9 ___baselineStack_53;
	TMP_TextProcessingStack_1_tFBA719426D68CE1F2B5849D97AF5E5D65846290C ___actionStack_54;
	TMP_TextProcessingStack_1_tB03E08F69415B281A5A81138F09E49EE58402DF9 ___materialReferenceStack_55;
	TMP_TextProcessingStack_1_t243EA1B5D7FD2295D6533B953F0BBE8F52EFB8A0 ___lineJustificationStack_56;
	int32_t ___spriteAnimationID_57;
	TMP_FontAsset_t923BF2F78D7C5AC36376E168A1193B7CB4855160* ___currentFontAsset_58;
	TMP_SpriteAsset_t81F779E6F705CE190DC0D1F93A954CB8B1774B39* ___currentSpriteAsset_59;
	Material_t18053F08F347D0DCA5E1140EC7EC4533DD8A14E3* ___currentMaterial_60;
	int32_t ___currentMaterialIndex_61;
	Extents_tA2D2F95811D0A18CB7AC3570D2D8F8CD3AF4C4A8 ___meshExtents_62;
	int32_t ___tagNoParsing_63;
	int32_t ___isNonBreakingSpace_64;
};

// TMPro.TMP_TextProcessingStack`1<TMPro.WordWrapState>
struct TMP_TextProcessingStack_1_t2DDA00FFC64AF6E3AFD475AB2086D16C34787E0F 
{
	// T[] TMPro.TMP_TextProcessingStack`1::itemStack
	WordWrapStateU5BU5D_t473D59C9DBCC949CE72EF1EB471CBA152A6CEAC9* ___itemStack_0;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::index
	int32_t ___index_1;
	// T TMPro.TMP_TextProcessingStack`1::m_DefaultItem
	WordWrapState_t80F67D8CAA9B1A0A3D5266521E23A9F3100EDD0A ___m_DefaultItem_2;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::m_Capacity
	int32_t ___m_Capacity_3;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::m_RolloverSize
	int32_t ___m_RolloverSize_4;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::m_Count
	int32_t ___m_Count_5;
};

// UnityEngine.Animator
struct Animator_t8A52E42AE54F76681838FE9E632683EF3952E883  : public Behaviour_t01970CFBBA658497AE30F311C447DB0440BAB7FA
{
};

// UnityEngine.BoxCollider
struct BoxCollider_tFA5D239388334D6DE0B8FFDAD6825C5B03786E23  : public Collider_t1CC3163924FCD6C4CC2E816373A929C1E3D55E76
{
};

// UnityEngine.Camera
struct Camera_tA92CC927D7439999BC82DBEDC0AA45B470F9E184  : public Behaviour_t01970CFBBA658497AE30F311C447DB0440BAB7FA
{
};

// UnityEngine.CanvasGroup
struct CanvasGroup_t048C1461B14628CFAEBE6E7353093ADB04EBC094  : public Behaviour_t01970CFBBA658497AE30F311C447DB0440BAB7FA
{
};

// UnityEngine.MeshCollider
struct MeshCollider_tB525E4DDE383252364ED0BDD32CF2B53914EE455  : public Collider_t1CC3163924FCD6C4CC2E816373A929C1E3D55E76
{
};

// UnityEngine.MonoBehaviour
struct MonoBehaviour_t532A11E69716D348D8AA7F854AFCBFCB8AD17F71  : public Behaviour_t01970CFBBA658497AE30F311C447DB0440BAB7FA
{
};

// AudioManager
struct AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B  : public MonoBehaviour_t532A11E69716D348D8AA7F854AFCBFCB8AD17F71
{
	// Sound[] AudioManager::sounds
	SoundU5BU5D_t72FB050B36D0242C25330F8F4AC115C91598A1F5* ___sounds_4;
};

// BattleHUD
struct BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8  : public MonoBehaviour_t532A11E69716D348D8AA7F854AFCBFCB8AD17F71
{
	// TMPro.TMP_Text BattleHUD::nameText
	TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* ___nameText_4;
	// TMPro.TMP_Text BattleHUD::levelText
	TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* ___levelText_5;
	// TMPro.TMP_Text BattleHUD::hpText
	TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* ___hpText_6;
	// UnityEngine.UI.Slider BattleHUD::hpSlider
	Slider_t87EA570E3D6556CABF57456C2F3873FFD86E652F* ___hpSlider_7;
};

// BattleSystemBase
struct BattleSystemBase_tBAC5B74DAF035DDE8DCEDF28A5D0D1B2A23D2E08  : public MonoBehaviour_t532A11E69716D348D8AA7F854AFCBFCB8AD17F71
{
};

// Buttons
struct Buttons_t1B1459E6D0D4AC3927CAC76C58780A554E0CD473  : public MonoBehaviour_t532A11E69716D348D8AA7F854AFCBFCB8AD17F71
{
};

// DialogManager
struct DialogManager_t6D984B69C559D3E0A330C2C1A2F6B3E982DD78C2  : public MonoBehaviour_t532A11E69716D348D8AA7F854AFCBFCB8AD17F71
{
	// TMPro.TMP_Text DialogManager::nameText
	TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* ___nameText_4;
	// TMPro.TMP_Text DialogManager::dialogueText
	TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* ___dialogueText_5;
	// UnityEngine.UI.Button DialogManager::continueButton
	Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* ___continueButton_6;
	// UnityEngine.Animator DialogManager::animator
	Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* ___animator_7;
	// System.Collections.Generic.Queue`1<System.String> DialogManager::sentences
	Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31* ___sentences_8;
};

// DialogTrigger
struct DialogTrigger_t79B873E05B1A52CE61BB0935A3F6E9DDC7E377A6  : public MonoBehaviour_t532A11E69716D348D8AA7F854AFCBFCB8AD17F71
{
	// Dialog DialogTrigger::dialog
	Dialog_t1A3474C8E604C61E022BDF82747C68A6C1E11972* ___dialog_4;
};

// HUDBillboard
struct HUDBillboard_t7DB440E4182BD38838A451FC15147A2B5B4F1DF1  : public MonoBehaviour_t532A11E69716D348D8AA7F854AFCBFCB8AD17F71
{
	// UnityEngine.Transform HUDBillboard::cameraTransform
	Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* ___cameraTransform_4;
	// UnityEngine.Vector3 HUDBillboard::offset
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___offset_5;
};

// MarkerInteraction
struct MarkerInteraction_t849F403E88E1624E8DD39A8B107E240987C591D2  : public MonoBehaviour_t532A11E69716D348D8AA7F854AFCBFCB8AD17F71
{
	// BattleSystemBase MarkerInteraction::battleSystem
	BattleSystemBase_tBAC5B74DAF035DDE8DCEDF28A5D0D1B2A23D2E08* ___battleSystem_4;
	// System.Single MarkerInteraction::maxDistance
	float ___maxDistance_5;
	// UnityEngine.LayerMask MarkerInteraction::layerMask
	LayerMask_t97CB6BDADEDC3D6423C7BCFEA7F86DA2EC6241DB ___layerMask_6;
};

// TrainingDialogManager
struct TrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC  : public MonoBehaviour_t532A11E69716D348D8AA7F854AFCBFCB8AD17F71
{
	// TMPro.TMP_Text TrainingDialogManager::nameText
	TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* ___nameText_4;
	// TMPro.TMP_Text TrainingDialogManager::dialogueText
	TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* ___dialogueText_5;
	// UnityEngine.UI.Button TrainingDialogManager::continueButton
	Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* ___continueButton_6;
	// UnityEngine.UI.Button TrainingDialogManager::startDialogButton
	Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* ___startDialogButton_7;
	// UnityEngine.Animator TrainingDialogManager::animator
	Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* ___animator_8;
	// System.Int32 TrainingDialogManager::sentenceCount
	int32_t ___sentenceCount_9;
	// System.Collections.Generic.Queue`1<System.String> TrainingDialogManager::sentences
	Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31* ___sentences_10;
};

// TrainingDialogTrigger
struct TrainingDialogTrigger_tF127C54FA18BF1EEAADBB6AD2AAAA364F6639F43  : public MonoBehaviour_t532A11E69716D348D8AA7F854AFCBFCB8AD17F71
{
	// Dialog TrainingDialogTrigger::dialog
	Dialog_t1A3474C8E604C61E022BDF82747C68A6C1E11972* ___dialog_4;
};

// UnityEngine.EventSystems.UIBehaviour
struct UIBehaviour_tB9D4295827BD2EEDEF0749200C6CA7090C742A9D  : public MonoBehaviour_t532A11E69716D348D8AA7F854AFCBFCB8AD17F71
{
};

// Unit
struct Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867  : public MonoBehaviour_t532A11E69716D348D8AA7F854AFCBFCB8AD17F71
{
	// System.String Unit::unitName
	String_t* ___unitName_4;
	// System.Int32 Unit::unitLevel
	int32_t ___unitLevel_5;
	// System.Int32 Unit::damage
	int32_t ___damage_6;
	// System.Int32 Unit::maxHP
	int32_t ___maxHP_7;
	// System.Int32 Unit::currentHP
	int32_t ___currentHP_8;
};

// UnityEngine.EventSystems.BaseRaycaster
struct BaseRaycaster_t7DC8158FD3CA0193455344379DD5FF7CD5F1F832  : public UIBehaviour_tB9D4295827BD2EEDEF0749200C6CA7090C742A9D
{
	// UnityEngine.EventSystems.BaseRaycaster UnityEngine.EventSystems.BaseRaycaster::m_RootRaycaster
	BaseRaycaster_t7DC8158FD3CA0193455344379DD5FF7CD5F1F832* ___m_RootRaycaster_4;
};

// BattleSystem
struct BattleSystem_tEF96B3044F130CEE6E59A520249EA106B0BD25B0  : public BattleSystemBase_tBAC5B74DAF035DDE8DCEDF28A5D0D1B2A23D2E08
{
	// UnityEngine.GameObject BattleSystem::magePrefab
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___magePrefab_4;
	// UnityEngine.GameObject BattleSystem::sorcererPrefab
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___sorcererPrefab_5;
	// UnityEngine.GameObject BattleSystem::warriorPrefab
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___warriorPrefab_6;
	// UnityEngine.GameObject BattleSystem::thiefPrefab
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___thiefPrefab_7;
	// UnityEngine.GameObject BattleSystem::spiderOnePrefab
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___spiderOnePrefab_8;
	// UnityEngine.GameObject BattleSystem::spiderTwoPrefab
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___spiderTwoPrefab_9;
	// UnityEngine.GameObject BattleSystem::mageGO
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___mageGO_10;
	// UnityEngine.GameObject BattleSystem::warriorGO
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___warriorGO_11;
	// UnityEngine.GameObject BattleSystem::thiefGO
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___thiefGO_12;
	// UnityEngine.GameObject BattleSystem::sorcererGO
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___sorcererGO_13;
	// UnityEngine.GameObject BattleSystem::spiderOneGO
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___spiderOneGO_14;
	// UnityEngine.GameObject BattleSystem::spiderTwoGO
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___spiderTwoGO_15;
	// UnityEngine.Animator BattleSystem::mageAnimator
	Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* ___mageAnimator_16;
	// UnityEngine.Animator BattleSystem::warriorAnimator
	Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* ___warriorAnimator_17;
	// UnityEngine.Animator BattleSystem::thiefAnimator
	Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* ___thiefAnimator_18;
	// UnityEngine.Animator BattleSystem::sorcererAnimator
	Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* ___sorcererAnimator_19;
	// UnityEngine.Animator BattleSystem::spiderOneAnimator
	Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* ___spiderOneAnimator_20;
	// UnityEngine.Animator BattleSystem::spiderTwoAnimator
	Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* ___spiderTwoAnimator_21;
	// UnityEngine.UI.Button BattleSystem::attackButton
	Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* ___attackButton_22;
	// UnityEngine.UI.Button BattleSystem::healButton
	Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* ___healButton_23;
	// UnityEngine.UI.Button BattleSystem::blockButton
	Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* ___blockButton_24;
	// UnityEngine.UI.Button BattleSystem::vanishButton
	Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* ___vanishButton_25;
	// UnityEngine.UI.Button BattleSystem::restartButton
	Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* ___restartButton_26;
	// UnityEngine.GameObject BattleSystem::UpgradePanel
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___UpgradePanel_27;
	// UnityEngine.Transform BattleSystem::mageBattleStation
	Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* ___mageBattleStation_28;
	// UnityEngine.Transform BattleSystem::sorcererBattleStation
	Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* ___sorcererBattleStation_29;
	// UnityEngine.Transform BattleSystem::warriorBattleStation
	Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* ___warriorBattleStation_30;
	// UnityEngine.Transform BattleSystem::thiefBattleStation
	Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* ___thiefBattleStation_31;
	// UnityEngine.Transform BattleSystem::spiderOneBattleStation
	Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* ___spiderOneBattleStation_32;
	// UnityEngine.Transform BattleSystem::spiderTwoBattleStation
	Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* ___spiderTwoBattleStation_33;
	// Unit BattleSystem::mage
	Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* ___mage_34;
	// Unit BattleSystem::sorcerer
	Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* ___sorcerer_35;
	// Unit BattleSystem::warrior
	Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* ___warrior_36;
	// Unit BattleSystem::spiderOne
	Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* ___spiderOne_37;
	// Unit BattleSystem::thief
	Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* ___thief_38;
	// Unit BattleSystem::spiderTwo
	Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* ___spiderTwo_39;
	// TMPro.TMP_Text BattleSystem::dialogueWindow
	TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* ___dialogueWindow_40;
	// BattleHUD BattleSystem::MageHUD
	BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* ___MageHUD_41;
	// BattleHUD BattleSystem::SorcererHUD
	BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* ___SorcererHUD_42;
	// BattleHUD BattleSystem::WarriorHUD
	BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* ___WarriorHUD_43;
	// BattleHUD BattleSystem::SpiderOneHUD
	BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* ___SpiderOneHUD_44;
	// BattleHUD BattleSystem::ThiefHUD
	BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* ___ThiefHUD_45;
	// BattleHUD BattleSystem::SpiderTwoHUD
	BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* ___SpiderTwoHUD_46;
	// UnityEngine.GameObject BattleSystem::battleHUDPrefab
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___battleHUDPrefab_47;
	// System.Boolean BattleSystem::isClicked
	bool ___isClicked_48;
	// System.Boolean BattleSystem::isClickedTwo
	bool ___isClickedTwo_49;
	// System.Boolean BattleSystem::isClickedThree
	bool ___isClickedThree_50;
	// System.Boolean BattleSystem::isClickedBlock
	bool ___isClickedBlock_51;
	// System.Int32 BattleSystem::randomEnemy
	int32_t ___randomEnemy_52;
	// System.Int32 BattleSystem::randomPlayer
	int32_t ___randomPlayer_53;
	// System.Int32 BattleSystem::warriorProtection
	int32_t ___warriorProtection_54;
	// System.Int32 BattleSystem::thiefVanish
	int32_t ___thiefVanish_55;
	// System.Int32 BattleSystem::magePoisoned
	int32_t ___magePoisoned_56;
	// System.Int32 BattleSystem::warriorPoisoned
	int32_t ___warriorPoisoned_57;
	// System.Int32 BattleSystem::thiefPoisoned
	int32_t ___thiefPoisoned_58;
	// System.Int32 BattleSystem::spiderOneResurected
	int32_t ___spiderOneResurected_59;
	// System.Int32 BattleSystem::spiderTwoResurected
	int32_t ___spiderTwoResurected_60;
	// UnityEngine.GameObject BattleSystem::mageHUDGO
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___mageHUDGO_61;
	// UnityEngine.GameObject BattleSystem::sorcererHUDGO
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___sorcererHUDGO_62;
	// UnityEngine.GameObject BattleSystem::warriorHUDGO
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___warriorHUDGO_63;
	// UnityEngine.GameObject BattleSystem::thiefHUDGO
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___thiefHUDGO_64;
	// UnityEngine.GameObject BattleSystem::spiderOneHUDGO
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___spiderOneHUDGO_65;
	// UnityEngine.GameObject BattleSystem::spiderTwoHUDGO
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___spiderTwoHUDGO_66;
	// UnityEngine.GameObject BattleSystem::mageBorderGO
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___mageBorderGO_67;
	// UnityEngine.GameObject BattleSystem::warriorBorderGO
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___warriorBorderGO_68;
	// UnityEngine.GameObject BattleSystem::thiefBorderGO
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___thiefBorderGO_69;
	// BattleState BattleSystem::state
	int32_t ___state_70;
	// System.Boolean BattleSystem::awaitingTarget
	bool ___awaitingTarget_71;
	// BattleSystem/ActiveHero BattleSystem::activeHero
	int32_t ___activeHero_72;
};

// BattleSystemLevelThree
struct BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE  : public BattleSystemBase_tBAC5B74DAF035DDE8DCEDF28A5D0D1B2A23D2E08
{
	// UnityEngine.GameObject BattleSystemLevelThree::magePrefab
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___magePrefab_4;
	// UnityEngine.GameObject BattleSystemLevelThree::warriorPrefab
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___warriorPrefab_5;
	// UnityEngine.GameObject BattleSystemLevelThree::thiefPrefab
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___thiefPrefab_6;
	// UnityEngine.GameObject BattleSystemLevelThree::bossPrefab
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___bossPrefab_7;
	// UnityEngine.GameObject BattleSystemLevelThree::mageGO
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___mageGO_8;
	// UnityEngine.GameObject BattleSystemLevelThree::warriorGO
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___warriorGO_9;
	// UnityEngine.GameObject BattleSystemLevelThree::thiefGO
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___thiefGO_10;
	// UnityEngine.GameObject BattleSystemLevelThree::bossGO
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___bossGO_11;
	// UnityEngine.Animator BattleSystemLevelThree::mageAnimator
	Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* ___mageAnimator_12;
	// UnityEngine.Animator BattleSystemLevelThree::warriorAnimator
	Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* ___warriorAnimator_13;
	// UnityEngine.Animator BattleSystemLevelThree::thiefAnimator
	Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* ___thiefAnimator_14;
	// UnityEngine.Animator BattleSystemLevelThree::bossAnimator
	Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* ___bossAnimator_15;
	// UnityEngine.UI.Button BattleSystemLevelThree::attackButton
	Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* ___attackButton_16;
	// UnityEngine.UI.Button BattleSystemLevelThree::healButton
	Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* ___healButton_17;
	// UnityEngine.UI.Button BattleSystemLevelThree::blockButton
	Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* ___blockButton_18;
	// UnityEngine.UI.Button BattleSystemLevelThree::vanishButton
	Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* ___vanishButton_19;
	// UnityEngine.UI.Button BattleSystemLevelThree::restartButton
	Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* ___restartButton_20;
	// UnityEngine.UI.Button BattleSystemLevelThree::epilogButton
	Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* ___epilogButton_21;
	// UnityEngine.Transform BattleSystemLevelThree::mageBattleStation
	Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* ___mageBattleStation_22;
	// UnityEngine.Transform BattleSystemLevelThree::warriorBattleStation
	Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* ___warriorBattleStation_23;
	// UnityEngine.Transform BattleSystemLevelThree::thiefBattleStation
	Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* ___thiefBattleStation_24;
	// UnityEngine.Transform BattleSystemLevelThree::bossBattleStation
	Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* ___bossBattleStation_25;
	// Unit BattleSystemLevelThree::mage
	Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* ___mage_26;
	// Unit BattleSystemLevelThree::warrior
	Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* ___warrior_27;
	// Unit BattleSystemLevelThree::boss
	Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* ___boss_28;
	// Unit BattleSystemLevelThree::thief
	Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* ___thief_29;
	// TMPro.TMP_Text BattleSystemLevelThree::dialogueWindow
	TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* ___dialogueWindow_30;
	// BattleHUD BattleSystemLevelThree::MageHUD
	BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* ___MageHUD_31;
	// BattleHUD BattleSystemLevelThree::WarriorHUD
	BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* ___WarriorHUD_32;
	// BattleHUD BattleSystemLevelThree::BossHUD
	BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* ___BossHUD_33;
	// BattleHUD BattleSystemLevelThree::ThiefHUD
	BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* ___ThiefHUD_34;
	// System.Int32 BattleSystemLevelThree::warriorProtection
	int32_t ___warriorProtection_35;
	// System.Int32 BattleSystemLevelThree::thiefVanish
	int32_t ___thiefVanish_36;
	// BattleState BattleSystemLevelThree::state
	int32_t ___state_37;
	// UnityEngine.GameObject BattleSystemLevelThree::worldHUDPrefab
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___worldHUDPrefab_38;
	// UnityEngine.Vector3 BattleSystemLevelThree::hudOffset
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___hudOffset_39;
	// UnityEngine.GameObject BattleSystemLevelThree::mageHUDGO
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___mageHUDGO_40;
	// UnityEngine.GameObject BattleSystemLevelThree::warriorHUDGO
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___warriorHUDGO_41;
	// UnityEngine.GameObject BattleSystemLevelThree::thiefHUDGO
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___thiefHUDGO_42;
	// UnityEngine.GameObject BattleSystemLevelThree::bossHUDGO
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___bossHUDGO_43;
	// UnityEngine.GameObject BattleSystemLevelThree::mageBorderGO
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___mageBorderGO_44;
	// UnityEngine.GameObject BattleSystemLevelThree::warriorBorderGO
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___warriorBorderGO_45;
	// UnityEngine.GameObject BattleSystemLevelThree::thiefBorderGO
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___thiefBorderGO_46;
};

// BattleSystemLevelTwo
struct BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8  : public BattleSystemBase_tBAC5B74DAF035DDE8DCEDF28A5D0D1B2A23D2E08
{
	// UnityEngine.GameObject BattleSystemLevelTwo::magePrefab
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___magePrefab_4;
	// UnityEngine.GameObject BattleSystemLevelTwo::warriorPrefab
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___warriorPrefab_5;
	// UnityEngine.GameObject BattleSystemLevelTwo::thiefPrefab
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___thiefPrefab_6;
	// UnityEngine.GameObject BattleSystemLevelTwo::gruntOnePrefab
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___gruntOnePrefab_7;
	// UnityEngine.GameObject BattleSystemLevelTwo::gruntTwoPrefab
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___gruntTwoPrefab_8;
	// UnityEngine.GameObject BattleSystemLevelTwo::mageGO
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___mageGO_9;
	// UnityEngine.GameObject BattleSystemLevelTwo::warriorGO
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___warriorGO_10;
	// UnityEngine.GameObject BattleSystemLevelTwo::thiefGO
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___thiefGO_11;
	// UnityEngine.GameObject BattleSystemLevelTwo::gruntOneGO
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___gruntOneGO_12;
	// UnityEngine.GameObject BattleSystemLevelTwo::gruntTwoGO
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___gruntTwoGO_13;
	// UnityEngine.Animator BattleSystemLevelTwo::mageAnimator
	Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* ___mageAnimator_14;
	// UnityEngine.Animator BattleSystemLevelTwo::warriorAnimator
	Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* ___warriorAnimator_15;
	// UnityEngine.Animator BattleSystemLevelTwo::thiefAnimator
	Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* ___thiefAnimator_16;
	// UnityEngine.Animator BattleSystemLevelTwo::gruntOneAnimator
	Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* ___gruntOneAnimator_17;
	// UnityEngine.Animator BattleSystemLevelTwo::gruntTwoAnimator
	Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* ___gruntTwoAnimator_18;
	// UnityEngine.UI.Button BattleSystemLevelTwo::attackButton
	Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* ___attackButton_19;
	// UnityEngine.UI.Button BattleSystemLevelTwo::healButton
	Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* ___healButton_20;
	// UnityEngine.UI.Button BattleSystemLevelTwo::blockButton
	Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* ___blockButton_21;
	// UnityEngine.UI.Button BattleSystemLevelTwo::vanishButton
	Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* ___vanishButton_22;
	// UnityEngine.UI.Button BattleSystemLevelTwo::restartButton
	Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* ___restartButton_23;
	// UnityEngine.GameObject BattleSystemLevelTwo::UpgradePanel
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___UpgradePanel_24;
	// TMPro.TMP_Text BattleSystemLevelTwo::UpgradeMageText
	TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* ___UpgradeMageText_25;
	// TMPro.TMP_Text BattleSystemLevelTwo::UpgradeWarriorText
	TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* ___UpgradeWarriorText_26;
	// TMPro.TMP_Text BattleSystemLevelTwo::UpgradeThiefText
	TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* ___UpgradeThiefText_27;
	// UnityEngine.UI.Button BattleSystemLevelTwo::UpgradeMageButton
	Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* ___UpgradeMageButton_28;
	// UnityEngine.UI.Button BattleSystemLevelTwo::UpgradeWarriorButton
	Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* ___UpgradeWarriorButton_29;
	// UnityEngine.UI.Button BattleSystemLevelTwo::UpgradeThiefButton
	Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* ___UpgradeThiefButton_30;
	// UnityEngine.Transform BattleSystemLevelTwo::mageBattleStation
	Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* ___mageBattleStation_31;
	// UnityEngine.Transform BattleSystemLevelTwo::warriorBattleStation
	Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* ___warriorBattleStation_32;
	// UnityEngine.Transform BattleSystemLevelTwo::thiefBattleStation
	Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* ___thiefBattleStation_33;
	// UnityEngine.Transform BattleSystemLevelTwo::gruntOneBattleStation
	Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* ___gruntOneBattleStation_34;
	// UnityEngine.Transform BattleSystemLevelTwo::gruntTwoBattleStation
	Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* ___gruntTwoBattleStation_35;
	// Unit BattleSystemLevelTwo::mage
	Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* ___mage_36;
	// Unit BattleSystemLevelTwo::warrior
	Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* ___warrior_37;
	// Unit BattleSystemLevelTwo::gruntOne
	Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* ___gruntOne_38;
	// Unit BattleSystemLevelTwo::thief
	Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* ___thief_39;
	// Unit BattleSystemLevelTwo::gruntTwo
	Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* ___gruntTwo_40;
	// TMPro.TMP_Text BattleSystemLevelTwo::dialogueWindow
	TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* ___dialogueWindow_41;
	// BattleHUD BattleSystemLevelTwo::MageHUD
	BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* ___MageHUD_42;
	// BattleHUD BattleSystemLevelTwo::WarriorHUD
	BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* ___WarriorHUD_43;
	// BattleHUD BattleSystemLevelTwo::GruntOneHUD
	BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* ___GruntOneHUD_44;
	// BattleHUD BattleSystemLevelTwo::ThiefHUD
	BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* ___ThiefHUD_45;
	// BattleHUD BattleSystemLevelTwo::GruntTwoHUD
	BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* ___GruntTwoHUD_46;
	// System.Boolean BattleSystemLevelTwo::isClickedTwo
	bool ___isClickedTwo_47;
	// System.Boolean BattleSystemLevelTwo::isClickedThree
	bool ___isClickedThree_48;
	// System.Boolean BattleSystemLevelTwo::isClickedBlock
	bool ___isClickedBlock_49;
	// System.Int32 BattleSystemLevelTwo::randomEnemy
	int32_t ___randomEnemy_50;
	// System.Int32 BattleSystemLevelTwo::randomPlayer
	int32_t ___randomPlayer_51;
	// System.Int32 BattleSystemLevelTwo::warriorProtection
	int32_t ___warriorProtection_52;
	// System.Int32 BattleSystemLevelTwo::thiefVanish
	int32_t ___thiefVanish_53;
	// System.Int32 BattleSystemLevelTwo::gruntOneRage
	int32_t ___gruntOneRage_54;
	// System.Int32 BattleSystemLevelTwo::gruntTwoRage
	int32_t ___gruntTwoRage_55;
	// BattleState BattleSystemLevelTwo::state
	int32_t ___state_56;
	// System.Boolean BattleSystemLevelTwo::awaitingTarget
	bool ___awaitingTarget_57;
	// BattleSystemLevelTwo/ActiveHero BattleSystemLevelTwo::activeHero
	int32_t ___activeHero_58;
	// System.Single BattleSystemLevelTwo::maxDistance
	float ___maxDistance_59;
	// UnityEngine.LayerMask BattleSystemLevelTwo::layerMask
	LayerMask_t97CB6BDADEDC3D6423C7BCFEA7F86DA2EC6241DB ___layerMask_60;
	// UnityEngine.GameObject BattleSystemLevelTwo::worldHUDPrefab
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___worldHUDPrefab_61;
	// UnityEngine.Vector3 BattleSystemLevelTwo::hudOffset
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___hudOffset_62;
	// UnityEngine.GameObject BattleSystemLevelTwo::mageHUDGO
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___mageHUDGO_63;
	// UnityEngine.GameObject BattleSystemLevelTwo::warriorHUDGO
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___warriorHUDGO_64;
	// UnityEngine.GameObject BattleSystemLevelTwo::thiefHUDGO
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___thiefHUDGO_65;
	// UnityEngine.GameObject BattleSystemLevelTwo::gruntOneHUDGO
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___gruntOneHUDGO_66;
	// UnityEngine.GameObject BattleSystemLevelTwo::gruntTwoHUDGO
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___gruntTwoHUDGO_67;
	// UnityEngine.GameObject BattleSystemLevelTwo::mageBorderGO
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___mageBorderGO_68;
	// UnityEngine.GameObject BattleSystemLevelTwo::warriorBorderGO
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___warriorBorderGO_69;
	// UnityEngine.GameObject BattleSystemLevelTwo::thiefBorderGO
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___thiefBorderGO_70;
};

// UnityEngine.UI.Graphic
struct Graphic_tCBFCA4585A19E2B75465AECFEAC43F4016BF7931  : public UIBehaviour_tB9D4295827BD2EEDEF0749200C6CA7090C742A9D
{
	// UnityEngine.Material UnityEngine.UI.Graphic::m_Material
	Material_t18053F08F347D0DCA5E1140EC7EC4533DD8A14E3* ___m_Material_6;
	// UnityEngine.Color UnityEngine.UI.Graphic::m_Color
	Color_tD001788D726C3A7F1379BEED0260B9591F440C1F ___m_Color_7;
	// System.Boolean UnityEngine.UI.Graphic::m_SkipLayoutUpdate
	bool ___m_SkipLayoutUpdate_8;
	// System.Boolean UnityEngine.UI.Graphic::m_SkipMaterialUpdate
	bool ___m_SkipMaterialUpdate_9;
	// System.Boolean UnityEngine.UI.Graphic::m_RaycastTarget
	bool ___m_RaycastTarget_10;
	// System.Boolean UnityEngine.UI.Graphic::m_RaycastTargetCache
	bool ___m_RaycastTargetCache_11;
	// UnityEngine.Vector4 UnityEngine.UI.Graphic::m_RaycastPadding
	Vector4_t58B63D32F48C0DBF50DE2C60794C4676C80EDBE3 ___m_RaycastPadding_12;
	// UnityEngine.RectTransform UnityEngine.UI.Graphic::m_RectTransform
	RectTransform_t6C5DA5E41A89E0F488B001E45E58963480E543A5* ___m_RectTransform_13;
	// UnityEngine.CanvasRenderer UnityEngine.UI.Graphic::m_CanvasRenderer
	CanvasRenderer_tAB9A55A976C4E3B2B37D0CE5616E5685A8B43860* ___m_CanvasRenderer_14;
	// UnityEngine.Canvas UnityEngine.UI.Graphic::m_Canvas
	Canvas_t2DB4CEFDFF732884866C83F11ABF75F5AE8FFB26* ___m_Canvas_15;
	// System.Boolean UnityEngine.UI.Graphic::m_VertsDirty
	bool ___m_VertsDirty_16;
	// System.Boolean UnityEngine.UI.Graphic::m_MaterialDirty
	bool ___m_MaterialDirty_17;
	// UnityEngine.Events.UnityAction UnityEngine.UI.Graphic::m_OnDirtyLayoutCallback
	UnityAction_t11A1F3B953B365C072A5DCC32677EE1796A962A7* ___m_OnDirtyLayoutCallback_18;
	// UnityEngine.Events.UnityAction UnityEngine.UI.Graphic::m_OnDirtyVertsCallback
	UnityAction_t11A1F3B953B365C072A5DCC32677EE1796A962A7* ___m_OnDirtyVertsCallback_19;
	// UnityEngine.Events.UnityAction UnityEngine.UI.Graphic::m_OnDirtyMaterialCallback
	UnityAction_t11A1F3B953B365C072A5DCC32677EE1796A962A7* ___m_OnDirtyMaterialCallback_20;
	// UnityEngine.Mesh UnityEngine.UI.Graphic::m_CachedMesh
	Mesh_t6D9C539763A09BC2B12AEAEF36F6DFFC98AE63D4* ___m_CachedMesh_23;
	// UnityEngine.Vector2[] UnityEngine.UI.Graphic::m_CachedUvs
	Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* ___m_CachedUvs_24;
	// UnityEngine.UI.CoroutineTween.TweenRunner`1<UnityEngine.UI.CoroutineTween.ColorTween> UnityEngine.UI.Graphic::m_ColorTweenRunner
	TweenRunner_1_t5BB0582F926E75E2FE795492679A6CF55A4B4BC4* ___m_ColorTweenRunner_25;
	// System.Boolean UnityEngine.UI.Graphic::<useLegacyMeshGeneration>k__BackingField
	bool ___U3CuseLegacyMeshGenerationU3Ek__BackingField_26;
};

// UnityEngine.UI.Selectable
struct Selectable_t3251808068A17B8E92FB33590A4C2FA66D456712  : public UIBehaviour_tB9D4295827BD2EEDEF0749200C6CA7090C742A9D
{
	// System.Boolean UnityEngine.UI.Selectable::m_EnableCalled
	bool ___m_EnableCalled_6;
	// UnityEngine.UI.Navigation UnityEngine.UI.Selectable::m_Navigation
	Navigation_t4D2E201D65749CF4E104E8AC1232CF1D6F14795C ___m_Navigation_7;
	// UnityEngine.UI.Selectable/Transition UnityEngine.UI.Selectable::m_Transition
	int32_t ___m_Transition_8;
	// UnityEngine.UI.ColorBlock UnityEngine.UI.Selectable::m_Colors
	ColorBlock_tDD7C62E7AFE442652FC98F8D058CE8AE6BFD7C11 ___m_Colors_9;
	// UnityEngine.UI.SpriteState UnityEngine.UI.Selectable::m_SpriteState
	SpriteState_tC8199570BE6337FB5C49347C97892B4222E5AACD ___m_SpriteState_10;
	// UnityEngine.UI.AnimationTriggers UnityEngine.UI.Selectable::m_AnimationTriggers
	AnimationTriggers_tA0DC06F89C5280C6DD972F6F4C8A56D7F4F79074* ___m_AnimationTriggers_11;
	// System.Boolean UnityEngine.UI.Selectable::m_Interactable
	bool ___m_Interactable_12;
	// UnityEngine.UI.Graphic UnityEngine.UI.Selectable::m_TargetGraphic
	Graphic_tCBFCA4585A19E2B75465AECFEAC43F4016BF7931* ___m_TargetGraphic_13;
	// System.Boolean UnityEngine.UI.Selectable::m_GroupsAllowInteraction
	bool ___m_GroupsAllowInteraction_14;
	// System.Int32 UnityEngine.UI.Selectable::m_CurrentIndex
	int32_t ___m_CurrentIndex_15;
	// System.Boolean UnityEngine.UI.Selectable::<isPointerInside>k__BackingField
	bool ___U3CisPointerInsideU3Ek__BackingField_16;
	// System.Boolean UnityEngine.UI.Selectable::<isPointerDown>k__BackingField
	bool ___U3CisPointerDownU3Ek__BackingField_17;
	// System.Boolean UnityEngine.UI.Selectable::<hasSelection>k__BackingField
	bool ___U3ChasSelectionU3Ek__BackingField_18;
	// System.Collections.Generic.List`1<UnityEngine.CanvasGroup> UnityEngine.UI.Selectable::m_CanvasGroupCache
	List_1_t2CDCA768E7F493F5EDEBC75AEB200FD621354E35* ___m_CanvasGroupCache_19;
};

// TrainingSystem
struct TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4  : public BattleSystemBase_tBAC5B74DAF035DDE8DCEDF28A5D0D1B2A23D2E08
{
	// UnityEngine.GameObject TrainingSystem::magePrefab
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___magePrefab_4;
	// UnityEngine.GameObject TrainingSystem::sorcererPrefab
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___sorcererPrefab_5;
	// UnityEngine.GameObject TrainingSystem::warriorPrefab
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___warriorPrefab_6;
	// UnityEngine.GameObject TrainingSystem::thiefPrefab
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___thiefPrefab_7;
	// UnityEngine.GameObject TrainingSystem::spiderOnePrefab
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___spiderOnePrefab_8;
	// UnityEngine.GameObject TrainingSystem::spiderTwoPrefab
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___spiderTwoPrefab_9;
	// UnityEngine.UI.Button TrainingSystem::attackButton
	Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* ___attackButton_10;
	// UnityEngine.UI.Button TrainingSystem::healButton
	Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* ___healButton_11;
	// UnityEngine.UI.Button TrainingSystem::blockButton
	Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* ___blockButton_12;
	// UnityEngine.UI.Button TrainingSystem::vanishButton
	Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* ___vanishButton_13;
	// UnityEngine.UI.Button TrainingSystem::mageIconButton
	Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* ___mageIconButton_14;
	// UnityEngine.UI.Button TrainingSystem::warriorIconButton
	Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* ___warriorIconButton_15;
	// UnityEngine.UI.Button TrainingSystem::thiefIconButton
	Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* ___thiefIconButton_16;
	// UnityEngine.UI.Button TrainingSystem::sorcererIconButton
	Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* ___sorcererIconButton_17;
	// UnityEngine.UI.Button TrainingSystem::spiderOneIconButton
	Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* ___spiderOneIconButton_18;
	// UnityEngine.UI.Button TrainingSystem::spiderTwoIconButton
	Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* ___spiderTwoIconButton_19;
	// UnityEngine.Transform TrainingSystem::mageBattleStation
	Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* ___mageBattleStation_20;
	// UnityEngine.Transform TrainingSystem::sorcererBattleStation
	Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* ___sorcererBattleStation_21;
	// UnityEngine.Transform TrainingSystem::warriorBattleStation
	Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* ___warriorBattleStation_22;
	// UnityEngine.Transform TrainingSystem::thiefBattleStation
	Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* ___thiefBattleStation_23;
	// UnityEngine.Transform TrainingSystem::spiderOneBattleStation
	Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* ___spiderOneBattleStation_24;
	// UnityEngine.Transform TrainingSystem::spiderTwoBattleStation
	Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* ___spiderTwoBattleStation_25;
	// UnityEngine.UI.Image TrainingSystem::mageBorder
	Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E* ___mageBorder_26;
	// UnityEngine.UI.Image TrainingSystem::warriorBorder
	Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E* ___warriorBorder_27;
	// UnityEngine.UI.Image TrainingSystem::thiefBorder
	Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E* ___thiefBorder_28;
	// UnityEngine.GameObject TrainingSystem::mageGO
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___mageGO_29;
	// UnityEngine.GameObject TrainingSystem::sorcererGO
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___sorcererGO_30;
	// UnityEngine.GameObject TrainingSystem::warriorGO
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___warriorGO_31;
	// UnityEngine.GameObject TrainingSystem::spiderOneGO
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___spiderOneGO_32;
	// UnityEngine.GameObject TrainingSystem::thiefGO
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___thiefGO_33;
	// UnityEngine.GameObject TrainingSystem::spiderTwoGO
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___spiderTwoGO_34;
	// UnityEngine.Animator TrainingSystem::mageAnimator
	Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* ___mageAnimator_35;
	// UnityEngine.Animator TrainingSystem::sorcererAnimator
	Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* ___sorcererAnimator_36;
	// UnityEngine.Animator TrainingSystem::warriorAnimator
	Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* ___warriorAnimator_37;
	// UnityEngine.Animator TrainingSystem::thiefAnimator
	Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* ___thiefAnimator_38;
	// UnityEngine.Animator TrainingSystem::spiderOneAnimator
	Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* ___spiderOneAnimator_39;
	// UnityEngine.Animator TrainingSystem::spiderTwoAnimator
	Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* ___spiderTwoAnimator_40;
	// Unit TrainingSystem::mage
	Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* ___mage_41;
	// Unit TrainingSystem::sorcerer
	Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* ___sorcerer_42;
	// Unit TrainingSystem::warrior
	Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* ___warrior_43;
	// Unit TrainingSystem::spiderOne
	Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* ___spiderOne_44;
	// Unit TrainingSystem::thief
	Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* ___thief_45;
	// Unit TrainingSystem::spiderTwo
	Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* ___spiderTwo_46;
	// TMPro.TMP_Text TrainingSystem::dialogueWindow
	TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* ___dialogueWindow_47;
	// BattleHUD TrainingSystem::MageHUD
	BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* ___MageHUD_48;
	// BattleHUD TrainingSystem::SorcererHUD
	BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* ___SorcererHUD_49;
	// BattleHUD TrainingSystem::WarriorHUD
	BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* ___WarriorHUD_50;
	// BattleHUD TrainingSystem::SpiderOneHUD
	BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* ___SpiderOneHUD_51;
	// BattleHUD TrainingSystem::ThiefHUD
	BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* ___ThiefHUD_52;
	// BattleHUD TrainingSystem::SpiderTwoHUD
	BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* ___SpiderTwoHUD_53;
	// System.Int32 TrainingSystem::playersTurnsCount
	int32_t ___playersTurnsCount_54;
	// System.Int32 TrainingSystem::enemyesTurnsCount
	int32_t ___enemyesTurnsCount_55;
	// BattleState TrainingSystem::state
	int32_t ___state_56;
	// UnityEngine.GameObject TrainingSystem::battleHUDPrefab
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___battleHUDPrefab_57;
	// UnityEngine.Vector3 TrainingSystem::hudOffset
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___hudOffset_58;
	// UnityEngine.GameObject TrainingSystem::mageHUDGO
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___mageHUDGO_59;
	// UnityEngine.GameObject TrainingSystem::sorcererHUDGO
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___sorcererHUDGO_60;
	// UnityEngine.GameObject TrainingSystem::warriorHUDGO
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___warriorHUDGO_61;
	// UnityEngine.GameObject TrainingSystem::spiderOneHUDGO
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___spiderOneHUDGO_62;
	// UnityEngine.GameObject TrainingSystem::thiefHUDGO
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___thiefHUDGO_63;
	// UnityEngine.GameObject TrainingSystem::spiderTwoHUDGO
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___spiderTwoHUDGO_64;
	// System.Single TrainingSystem::maxDistance
	float ___maxDistance_65;
	// System.Boolean TrainingSystem::awaitingTarget
	bool ___awaitingTarget_66;
};

// UnityEngine.UI.Button
struct Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098  : public Selectable_t3251808068A17B8E92FB33590A4C2FA66D456712
{
	// UnityEngine.UI.Button/ButtonClickedEvent UnityEngine.UI.Button::m_OnClick
	ButtonClickedEvent_t8EA72E90B3BD1392FB3B3EF167D5121C23569E4C* ___m_OnClick_20;
};

// UnityEngine.UI.GraphicRaycaster
struct GraphicRaycaster_t16FC39434AE5B47D3C2993134CDCF7F4AE6A6D7B  : public BaseRaycaster_t7DC8158FD3CA0193455344379DD5FF7CD5F1F832
{
	// System.Boolean UnityEngine.UI.GraphicRaycaster::m_IgnoreReversedGraphics
	bool ___m_IgnoreReversedGraphics_6;
	// UnityEngine.UI.GraphicRaycaster/BlockingObjects UnityEngine.UI.GraphicRaycaster::m_BlockingObjects
	int32_t ___m_BlockingObjects_7;
	// UnityEngine.LayerMask UnityEngine.UI.GraphicRaycaster::m_BlockingMask
	LayerMask_t97CB6BDADEDC3D6423C7BCFEA7F86DA2EC6241DB ___m_BlockingMask_8;
	// UnityEngine.Canvas UnityEngine.UI.GraphicRaycaster::m_Canvas
	Canvas_t2DB4CEFDFF732884866C83F11ABF75F5AE8FFB26* ___m_Canvas_9;
	// System.Collections.Generic.List`1<UnityEngine.UI.Graphic> UnityEngine.UI.GraphicRaycaster::m_RaycastResults
	List_1_tF6D13D87DD02D4EF3ECD7763371397BD6D1A2C0F* ___m_RaycastResults_10;
};

// UnityEngine.UI.MaskableGraphic
struct MaskableGraphic_tFC5B6BE351C90DE53744DF2A70940242774B361E  : public Graphic_tCBFCA4585A19E2B75465AECFEAC43F4016BF7931
{
	// System.Boolean UnityEngine.UI.MaskableGraphic::m_ShouldRecalculateStencil
	bool ___m_ShouldRecalculateStencil_27;
	// UnityEngine.Material UnityEngine.UI.MaskableGraphic::m_MaskMaterial
	Material_t18053F08F347D0DCA5E1140EC7EC4533DD8A14E3* ___m_MaskMaterial_28;
	// UnityEngine.UI.RectMask2D UnityEngine.UI.MaskableGraphic::m_ParentMask
	RectMask2D_tACF92BE999C791A665BD1ADEABF5BCEB82846670* ___m_ParentMask_29;
	// System.Boolean UnityEngine.UI.MaskableGraphic::m_Maskable
	bool ___m_Maskable_30;
	// System.Boolean UnityEngine.UI.MaskableGraphic::m_IsMaskingGraphic
	bool ___m_IsMaskingGraphic_31;
	// System.Boolean UnityEngine.UI.MaskableGraphic::m_IncludeForMasking
	bool ___m_IncludeForMasking_32;
	// UnityEngine.UI.MaskableGraphic/CullStateChangedEvent UnityEngine.UI.MaskableGraphic::m_OnCullStateChanged
	CullStateChangedEvent_t6073CD0D951EC1256BF74B8F9107D68FC89B99B8* ___m_OnCullStateChanged_33;
	// System.Boolean UnityEngine.UI.MaskableGraphic::m_ShouldRecalculate
	bool ___m_ShouldRecalculate_34;
	// System.Int32 UnityEngine.UI.MaskableGraphic::m_StencilValue
	int32_t ___m_StencilValue_35;
	// UnityEngine.Vector3[] UnityEngine.UI.MaskableGraphic::m_Corners
	Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* ___m_Corners_36;
};

// UnityEngine.UI.Image
struct Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E  : public MaskableGraphic_tFC5B6BE351C90DE53744DF2A70940242774B361E
{
	// UnityEngine.Sprite UnityEngine.UI.Image::m_Sprite
	Sprite_tAFF74BC83CD68037494CB0B4F28CBDF8971CAB99* ___m_Sprite_38;
	// UnityEngine.Sprite UnityEngine.UI.Image::m_OverrideSprite
	Sprite_tAFF74BC83CD68037494CB0B4F28CBDF8971CAB99* ___m_OverrideSprite_39;
	// UnityEngine.UI.Image/Type UnityEngine.UI.Image::m_Type
	int32_t ___m_Type_40;
	// System.Boolean UnityEngine.UI.Image::m_PreserveAspect
	bool ___m_PreserveAspect_41;
	// System.Boolean UnityEngine.UI.Image::m_FillCenter
	bool ___m_FillCenter_42;
	// UnityEngine.UI.Image/FillMethod UnityEngine.UI.Image::m_FillMethod
	int32_t ___m_FillMethod_43;
	// System.Single UnityEngine.UI.Image::m_FillAmount
	float ___m_FillAmount_44;
	// System.Boolean UnityEngine.UI.Image::m_FillClockwise
	bool ___m_FillClockwise_45;
	// System.Int32 UnityEngine.UI.Image::m_FillOrigin
	int32_t ___m_FillOrigin_46;
	// System.Single UnityEngine.UI.Image::m_AlphaHitTestMinimumThreshold
	float ___m_AlphaHitTestMinimumThreshold_47;
	// System.Boolean UnityEngine.UI.Image::m_Tracked
	bool ___m_Tracked_48;
	// System.Boolean UnityEngine.UI.Image::m_UseSpriteMesh
	bool ___m_UseSpriteMesh_49;
	// System.Single UnityEngine.UI.Image::m_PixelsPerUnitMultiplier
	float ___m_PixelsPerUnitMultiplier_50;
	// System.Single UnityEngine.UI.Image::m_CachedReferencePixelsPerUnit
	float ___m_CachedReferencePixelsPerUnit_51;
};

// TMPro.TMP_Text
struct TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9  : public MaskableGraphic_tFC5B6BE351C90DE53744DF2A70940242774B361E
{
	// System.String TMPro.TMP_Text::m_text
	String_t* ___m_text_37;
	// System.Boolean TMPro.TMP_Text::m_IsTextBackingStringDirty
	bool ___m_IsTextBackingStringDirty_38;
	// TMPro.ITextPreprocessor TMPro.TMP_Text::m_TextPreprocessor
	RuntimeObject* ___m_TextPreprocessor_39;
	// System.Boolean TMPro.TMP_Text::m_isRightToLeft
	bool ___m_isRightToLeft_40;
	// TMPro.TMP_FontAsset TMPro.TMP_Text::m_fontAsset
	TMP_FontAsset_t923BF2F78D7C5AC36376E168A1193B7CB4855160* ___m_fontAsset_41;
	// TMPro.TMP_FontAsset TMPro.TMP_Text::m_currentFontAsset
	TMP_FontAsset_t923BF2F78D7C5AC36376E168A1193B7CB4855160* ___m_currentFontAsset_42;
	// System.Boolean TMPro.TMP_Text::m_isSDFShader
	bool ___m_isSDFShader_43;
	// UnityEngine.Material TMPro.TMP_Text::m_sharedMaterial
	Material_t18053F08F347D0DCA5E1140EC7EC4533DD8A14E3* ___m_sharedMaterial_44;
	// UnityEngine.Material TMPro.TMP_Text::m_currentMaterial
	Material_t18053F08F347D0DCA5E1140EC7EC4533DD8A14E3* ___m_currentMaterial_45;
	// System.Int32 TMPro.TMP_Text::m_currentMaterialIndex
	int32_t ___m_currentMaterialIndex_49;
	// UnityEngine.Material[] TMPro.TMP_Text::m_fontSharedMaterials
	MaterialU5BU5D_t2B1D11C42DB07A4400C0535F92DBB87A2E346D3D* ___m_fontSharedMaterials_50;
	// UnityEngine.Material TMPro.TMP_Text::m_fontMaterial
	Material_t18053F08F347D0DCA5E1140EC7EC4533DD8A14E3* ___m_fontMaterial_51;
	// UnityEngine.Material[] TMPro.TMP_Text::m_fontMaterials
	MaterialU5BU5D_t2B1D11C42DB07A4400C0535F92DBB87A2E346D3D* ___m_fontMaterials_52;
	// System.Boolean TMPro.TMP_Text::m_isMaterialDirty
	bool ___m_isMaterialDirty_53;
	// UnityEngine.Color32 TMPro.TMP_Text::m_fontColor32
	Color32_t73C5004937BF5BB8AD55323D51AAA40A898EF48B ___m_fontColor32_54;
	// UnityEngine.Color TMPro.TMP_Text::m_fontColor
	Color_tD001788D726C3A7F1379BEED0260B9591F440C1F ___m_fontColor_55;
	// UnityEngine.Color32 TMPro.TMP_Text::m_underlineColor
	Color32_t73C5004937BF5BB8AD55323D51AAA40A898EF48B ___m_underlineColor_57;
	// UnityEngine.Color32 TMPro.TMP_Text::m_strikethroughColor
	Color32_t73C5004937BF5BB8AD55323D51AAA40A898EF48B ___m_strikethroughColor_58;
	// System.Boolean TMPro.TMP_Text::m_enableVertexGradient
	bool ___m_enableVertexGradient_59;
	// TMPro.ColorMode TMPro.TMP_Text::m_colorMode
	int32_t ___m_colorMode_60;
	// TMPro.VertexGradient TMPro.TMP_Text::m_fontColorGradient
	VertexGradient_t2C057B53C0EA6E987C2B7BAB0305E686DA1C9A8F ___m_fontColorGradient_61;
	// TMPro.TMP_ColorGradient TMPro.TMP_Text::m_fontColorGradientPreset
	TMP_ColorGradient_t17B51752B4E9499A1FF7D875DCEC1D15A0F4AEBB* ___m_fontColorGradientPreset_62;
	// TMPro.TMP_SpriteAsset TMPro.TMP_Text::m_spriteAsset
	TMP_SpriteAsset_t81F779E6F705CE190DC0D1F93A954CB8B1774B39* ___m_spriteAsset_63;
	// System.Boolean TMPro.TMP_Text::m_tintAllSprites
	bool ___m_tintAllSprites_64;
	// System.Boolean TMPro.TMP_Text::m_tintSprite
	bool ___m_tintSprite_65;
	// UnityEngine.Color32 TMPro.TMP_Text::m_spriteColor
	Color32_t73C5004937BF5BB8AD55323D51AAA40A898EF48B ___m_spriteColor_66;
	// TMPro.TMP_StyleSheet TMPro.TMP_Text::m_StyleSheet
	TMP_StyleSheet_t70C71699F5CB2D855C361DBB78A44C901236C859* ___m_StyleSheet_67;
	// TMPro.TMP_Style TMPro.TMP_Text::m_TextStyle
	TMP_Style_tA9E5B1B35EBFE24EF980CEA03251B638282E120C* ___m_TextStyle_68;
	// System.Int32 TMPro.TMP_Text::m_TextStyleHashCode
	int32_t ___m_TextStyleHashCode_69;
	// System.Boolean TMPro.TMP_Text::m_overrideHtmlColors
	bool ___m_overrideHtmlColors_70;
	// UnityEngine.Color32 TMPro.TMP_Text::m_faceColor
	Color32_t73C5004937BF5BB8AD55323D51AAA40A898EF48B ___m_faceColor_71;
	// UnityEngine.Color32 TMPro.TMP_Text::m_outlineColor
	Color32_t73C5004937BF5BB8AD55323D51AAA40A898EF48B ___m_outlineColor_72;
	// System.Single TMPro.TMP_Text::m_outlineWidth
	float ___m_outlineWidth_73;
	// System.Single TMPro.TMP_Text::m_fontSize
	float ___m_fontSize_74;
	// System.Single TMPro.TMP_Text::m_currentFontSize
	float ___m_currentFontSize_75;
	// System.Single TMPro.TMP_Text::m_fontSizeBase
	float ___m_fontSizeBase_76;
	// TMPro.TMP_TextProcessingStack`1<System.Single> TMPro.TMP_Text::m_sizeStack
	TMP_TextProcessingStack_1_t138EC06BE7F101AA0A3C8D2DC951E55AACE085E9 ___m_sizeStack_77;
	// TMPro.FontWeight TMPro.TMP_Text::m_fontWeight
	int32_t ___m_fontWeight_78;
	// TMPro.FontWeight TMPro.TMP_Text::m_FontWeightInternal
	int32_t ___m_FontWeightInternal_79;
	// TMPro.TMP_TextProcessingStack`1<TMPro.FontWeight> TMPro.TMP_Text::m_FontWeightStack
	TMP_TextProcessingStack_1_tA5C8CED87DD9E73F6359E23B334FFB5B6F813FD4 ___m_FontWeightStack_80;
	// System.Boolean TMPro.TMP_Text::m_enableAutoSizing
	bool ___m_enableAutoSizing_81;
	// System.Single TMPro.TMP_Text::m_maxFontSize
	float ___m_maxFontSize_82;
	// System.Single TMPro.TMP_Text::m_minFontSize
	float ___m_minFontSize_83;
	// System.Int32 TMPro.TMP_Text::m_AutoSizeIterationCount
	int32_t ___m_AutoSizeIterationCount_84;
	// System.Int32 TMPro.TMP_Text::m_AutoSizeMaxIterationCount
	int32_t ___m_AutoSizeMaxIterationCount_85;
	// System.Boolean TMPro.TMP_Text::m_IsAutoSizePointSizeSet
	bool ___m_IsAutoSizePointSizeSet_86;
	// System.Single TMPro.TMP_Text::m_fontSizeMin
	float ___m_fontSizeMin_87;
	// System.Single TMPro.TMP_Text::m_fontSizeMax
	float ___m_fontSizeMax_88;
	// TMPro.FontStyles TMPro.TMP_Text::m_fontStyle
	int32_t ___m_fontStyle_89;
	// TMPro.FontStyles TMPro.TMP_Text::m_FontStyleInternal
	int32_t ___m_FontStyleInternal_90;
	// TMPro.TMP_FontStyleStack TMPro.TMP_Text::m_fontStyleStack
	TMP_FontStyleStack_t52885F172FADBC21346C835B5302167BDA8020DC ___m_fontStyleStack_91;
	// System.Boolean TMPro.TMP_Text::m_isUsingBold
	bool ___m_isUsingBold_92;
	// TMPro.HorizontalAlignmentOptions TMPro.TMP_Text::m_HorizontalAlignment
	int32_t ___m_HorizontalAlignment_93;
	// TMPro.VerticalAlignmentOptions TMPro.TMP_Text::m_VerticalAlignment
	int32_t ___m_VerticalAlignment_94;
	// TMPro.TextAlignmentOptions TMPro.TMP_Text::m_textAlignment
	int32_t ___m_textAlignment_95;
	// TMPro.HorizontalAlignmentOptions TMPro.TMP_Text::m_lineJustification
	int32_t ___m_lineJustification_96;
	// TMPro.TMP_TextProcessingStack`1<TMPro.HorizontalAlignmentOptions> TMPro.TMP_Text::m_lineJustificationStack
	TMP_TextProcessingStack_1_t243EA1B5D7FD2295D6533B953F0BBE8F52EFB8A0 ___m_lineJustificationStack_97;
	// UnityEngine.Vector3[] TMPro.TMP_Text::m_textContainerLocalCorners
	Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* ___m_textContainerLocalCorners_98;
	// System.Single TMPro.TMP_Text::m_characterSpacing
	float ___m_characterSpacing_99;
	// System.Single TMPro.TMP_Text::m_cSpacing
	float ___m_cSpacing_100;
	// System.Single TMPro.TMP_Text::m_monoSpacing
	float ___m_monoSpacing_101;
	// System.Single TMPro.TMP_Text::m_wordSpacing
	float ___m_wordSpacing_102;
	// System.Single TMPro.TMP_Text::m_lineSpacing
	float ___m_lineSpacing_103;
	// System.Single TMPro.TMP_Text::m_lineSpacingDelta
	float ___m_lineSpacingDelta_104;
	// System.Single TMPro.TMP_Text::m_lineHeight
	float ___m_lineHeight_105;
	// System.Boolean TMPro.TMP_Text::m_IsDrivenLineSpacing
	bool ___m_IsDrivenLineSpacing_106;
	// System.Single TMPro.TMP_Text::m_lineSpacingMax
	float ___m_lineSpacingMax_107;
	// System.Single TMPro.TMP_Text::m_paragraphSpacing
	float ___m_paragraphSpacing_108;
	// System.Single TMPro.TMP_Text::m_charWidthMaxAdj
	float ___m_charWidthMaxAdj_109;
	// System.Single TMPro.TMP_Text::m_charWidthAdjDelta
	float ___m_charWidthAdjDelta_110;
	// System.Boolean TMPro.TMP_Text::m_enableWordWrapping
	bool ___m_enableWordWrapping_111;
	// System.Boolean TMPro.TMP_Text::m_isCharacterWrappingEnabled
	bool ___m_isCharacterWrappingEnabled_112;
	// System.Boolean TMPro.TMP_Text::m_isNonBreakingSpace
	bool ___m_isNonBreakingSpace_113;
	// System.Boolean TMPro.TMP_Text::m_isIgnoringAlignment
	bool ___m_isIgnoringAlignment_114;
	// System.Single TMPro.TMP_Text::m_wordWrappingRatios
	float ___m_wordWrappingRatios_115;
	// TMPro.TextOverflowModes TMPro.TMP_Text::m_overflowMode
	int32_t ___m_overflowMode_116;
	// System.Int32 TMPro.TMP_Text::m_firstOverflowCharacterIndex
	int32_t ___m_firstOverflowCharacterIndex_117;
	// TMPro.TMP_Text TMPro.TMP_Text::m_linkedTextComponent
	TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* ___m_linkedTextComponent_118;
	// TMPro.TMP_Text TMPro.TMP_Text::parentLinkedComponent
	TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* ___parentLinkedComponent_119;
	// System.Boolean TMPro.TMP_Text::m_isTextTruncated
	bool ___m_isTextTruncated_120;
	// System.Boolean TMPro.TMP_Text::m_enableKerning
	bool ___m_enableKerning_121;
	// System.Single TMPro.TMP_Text::m_GlyphHorizontalAdvanceAdjustment
	float ___m_GlyphHorizontalAdvanceAdjustment_122;
	// System.Boolean TMPro.TMP_Text::m_enableExtraPadding
	bool ___m_enableExtraPadding_123;
	// System.Boolean TMPro.TMP_Text::checkPaddingRequired
	bool ___checkPaddingRequired_124;
	// System.Boolean TMPro.TMP_Text::m_isRichText
	bool ___m_isRichText_125;
	// System.Boolean TMPro.TMP_Text::m_parseCtrlCharacters
	bool ___m_parseCtrlCharacters_126;
	// System.Boolean TMPro.TMP_Text::m_isOverlay
	bool ___m_isOverlay_127;
	// System.Boolean TMPro.TMP_Text::m_isOrthographic
	bool ___m_isOrthographic_128;
	// System.Boolean TMPro.TMP_Text::m_isCullingEnabled
	bool ___m_isCullingEnabled_129;
	// System.Boolean TMPro.TMP_Text::m_isMaskingEnabled
	bool ___m_isMaskingEnabled_130;
	// System.Boolean TMPro.TMP_Text::isMaskUpdateRequired
	bool ___isMaskUpdateRequired_131;
	// System.Boolean TMPro.TMP_Text::m_ignoreCulling
	bool ___m_ignoreCulling_132;
	// TMPro.TextureMappingOptions TMPro.TMP_Text::m_horizontalMapping
	int32_t ___m_horizontalMapping_133;
	// TMPro.TextureMappingOptions TMPro.TMP_Text::m_verticalMapping
	int32_t ___m_verticalMapping_134;
	// System.Single TMPro.TMP_Text::m_uvLineOffset
	float ___m_uvLineOffset_135;
	// TMPro.TextRenderFlags TMPro.TMP_Text::m_renderMode
	int32_t ___m_renderMode_136;
	// TMPro.VertexSortingOrder TMPro.TMP_Text::m_geometrySortingOrder
	int32_t ___m_geometrySortingOrder_137;
	// System.Boolean TMPro.TMP_Text::m_IsTextObjectScaleStatic
	bool ___m_IsTextObjectScaleStatic_138;
	// System.Boolean TMPro.TMP_Text::m_VertexBufferAutoSizeReduction
	bool ___m_VertexBufferAutoSizeReduction_139;
	// System.Int32 TMPro.TMP_Text::m_firstVisibleCharacter
	int32_t ___m_firstVisibleCharacter_140;
	// System.Int32 TMPro.TMP_Text::m_maxVisibleCharacters
	int32_t ___m_maxVisibleCharacters_141;
	// System.Int32 TMPro.TMP_Text::m_maxVisibleWords
	int32_t ___m_maxVisibleWords_142;
	// System.Int32 TMPro.TMP_Text::m_maxVisibleLines
	int32_t ___m_maxVisibleLines_143;
	// System.Boolean TMPro.TMP_Text::m_useMaxVisibleDescender
	bool ___m_useMaxVisibleDescender_144;
	// System.Int32 TMPro.TMP_Text::m_pageToDisplay
	int32_t ___m_pageToDisplay_145;
	// System.Boolean TMPro.TMP_Text::m_isNewPage
	bool ___m_isNewPage_146;
	// UnityEngine.Vector4 TMPro.TMP_Text::m_margin
	Vector4_t58B63D32F48C0DBF50DE2C60794C4676C80EDBE3 ___m_margin_147;
	// System.Single TMPro.TMP_Text::m_marginLeft
	float ___m_marginLeft_148;
	// System.Single TMPro.TMP_Text::m_marginRight
	float ___m_marginRight_149;
	// System.Single TMPro.TMP_Text::m_marginWidth
	float ___m_marginWidth_150;
	// System.Single TMPro.TMP_Text::m_marginHeight
	float ___m_marginHeight_151;
	// System.Single TMPro.TMP_Text::m_width
	float ___m_width_152;
	// TMPro.TMP_TextInfo TMPro.TMP_Text::m_textInfo
	TMP_TextInfo_t09A8E906329422C3F0C059876801DD695B8D524D* ___m_textInfo_153;
	// System.Boolean TMPro.TMP_Text::m_havePropertiesChanged
	bool ___m_havePropertiesChanged_154;
	// System.Boolean TMPro.TMP_Text::m_isUsingLegacyAnimationComponent
	bool ___m_isUsingLegacyAnimationComponent_155;
	// UnityEngine.Transform TMPro.TMP_Text::m_transform
	Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* ___m_transform_156;
	// UnityEngine.RectTransform TMPro.TMP_Text::m_rectTransform
	RectTransform_t6C5DA5E41A89E0F488B001E45E58963480E543A5* ___m_rectTransform_157;
	// UnityEngine.Vector2 TMPro.TMP_Text::m_PreviousRectTransformSize
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___m_PreviousRectTransformSize_158;
	// UnityEngine.Vector2 TMPro.TMP_Text::m_PreviousPivotPosition
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___m_PreviousPivotPosition_159;
	// System.Boolean TMPro.TMP_Text::<autoSizeTextContainer>k__BackingField
	bool ___U3CautoSizeTextContainerU3Ek__BackingField_160;
	// System.Boolean TMPro.TMP_Text::m_autoSizeTextContainer
	bool ___m_autoSizeTextContainer_161;
	// UnityEngine.Mesh TMPro.TMP_Text::m_mesh
	Mesh_t6D9C539763A09BC2B12AEAEF36F6DFFC98AE63D4* ___m_mesh_162;
	// System.Boolean TMPro.TMP_Text::m_isVolumetricText
	bool ___m_isVolumetricText_163;
	// System.Action`1<TMPro.TMP_TextInfo> TMPro.TMP_Text::OnPreRenderText
	Action_1_tB93AB717F9D419A1BEC832FF76E74EAA32184CC1* ___OnPreRenderText_166;
	// TMPro.TMP_SpriteAnimator TMPro.TMP_Text::m_spriteAnimator
	TMP_SpriteAnimator_t2E0F016A61CA343E3222FF51E7CF0E53F9F256E4* ___m_spriteAnimator_167;
	// System.Single TMPro.TMP_Text::m_flexibleHeight
	float ___m_flexibleHeight_168;
	// System.Single TMPro.TMP_Text::m_flexibleWidth
	float ___m_flexibleWidth_169;
	// System.Single TMPro.TMP_Text::m_minWidth
	float ___m_minWidth_170;
	// System.Single TMPro.TMP_Text::m_minHeight
	float ___m_minHeight_171;
	// System.Single TMPro.TMP_Text::m_maxWidth
	float ___m_maxWidth_172;
	// System.Single TMPro.TMP_Text::m_maxHeight
	float ___m_maxHeight_173;
	// UnityEngine.UI.LayoutElement TMPro.TMP_Text::m_LayoutElement
	LayoutElement_tB1F24CC11AF4AA87015C8D8EE06D22349C5BF40A* ___m_LayoutElement_174;
	// System.Single TMPro.TMP_Text::m_preferredWidth
	float ___m_preferredWidth_175;
	// System.Single TMPro.TMP_Text::m_renderedWidth
	float ___m_renderedWidth_176;
	// System.Boolean TMPro.TMP_Text::m_isPreferredWidthDirty
	bool ___m_isPreferredWidthDirty_177;
	// System.Single TMPro.TMP_Text::m_preferredHeight
	float ___m_preferredHeight_178;
	// System.Single TMPro.TMP_Text::m_renderedHeight
	float ___m_renderedHeight_179;
	// System.Boolean TMPro.TMP_Text::m_isPreferredHeightDirty
	bool ___m_isPreferredHeightDirty_180;
	// System.Boolean TMPro.TMP_Text::m_isCalculatingPreferredValues
	bool ___m_isCalculatingPreferredValues_181;
	// System.Int32 TMPro.TMP_Text::m_layoutPriority
	int32_t ___m_layoutPriority_182;
	// System.Boolean TMPro.TMP_Text::m_isLayoutDirty
	bool ___m_isLayoutDirty_183;
	// System.Boolean TMPro.TMP_Text::m_isAwake
	bool ___m_isAwake_184;
	// System.Boolean TMPro.TMP_Text::m_isWaitingOnResourceLoad
	bool ___m_isWaitingOnResourceLoad_185;
	// TMPro.TMP_Text/TextInputSources TMPro.TMP_Text::m_inputSource
	int32_t ___m_inputSource_186;
	// System.Single TMPro.TMP_Text::m_fontScaleMultiplier
	float ___m_fontScaleMultiplier_187;
	// System.Single TMPro.TMP_Text::tag_LineIndent
	float ___tag_LineIndent_191;
	// System.Single TMPro.TMP_Text::tag_Indent
	float ___tag_Indent_192;
	// TMPro.TMP_TextProcessingStack`1<System.Single> TMPro.TMP_Text::m_indentStack
	TMP_TextProcessingStack_1_t138EC06BE7F101AA0A3C8D2DC951E55AACE085E9 ___m_indentStack_193;
	// System.Boolean TMPro.TMP_Text::tag_NoParsing
	bool ___tag_NoParsing_194;
	// System.Boolean TMPro.TMP_Text::m_isParsingText
	bool ___m_isParsingText_195;
	// UnityEngine.Matrix4x4 TMPro.TMP_Text::m_FXMatrix
	Matrix4x4_tDB70CF134A14BA38190C59AA700BCE10E2AED3E6 ___m_FXMatrix_196;
	// System.Boolean TMPro.TMP_Text::m_isFXMatrixSet
	bool ___m_isFXMatrixSet_197;
	// TMPro.TMP_Text/UnicodeChar[] TMPro.TMP_Text::m_TextProcessingArray
	UnicodeCharU5BU5D_t67F27D09F8EB28D2C42DFF16FE60054F157012F5* ___m_TextProcessingArray_198;
	// System.Int32 TMPro.TMP_Text::m_InternalTextProcessingArraySize
	int32_t ___m_InternalTextProcessingArraySize_199;
	// TMPro.TMP_CharacterInfo[] TMPro.TMP_Text::m_internalCharacterInfo
	TMP_CharacterInfoU5BU5D_t297D56FCF66DAA99D8FEA7C30F9F3926902C5B99* ___m_internalCharacterInfo_200;
	// System.Int32 TMPro.TMP_Text::m_totalCharacterCount
	int32_t ___m_totalCharacterCount_201;
	// System.Int32 TMPro.TMP_Text::m_characterCount
	int32_t ___m_characterCount_208;
	// System.Int32 TMPro.TMP_Text::m_firstCharacterOfLine
	int32_t ___m_firstCharacterOfLine_209;
	// System.Int32 TMPro.TMP_Text::m_firstVisibleCharacterOfLine
	int32_t ___m_firstVisibleCharacterOfLine_210;
	// System.Int32 TMPro.TMP_Text::m_lastCharacterOfLine
	int32_t ___m_lastCharacterOfLine_211;
	// System.Int32 TMPro.TMP_Text::m_lastVisibleCharacterOfLine
	int32_t ___m_lastVisibleCharacterOfLine_212;
	// System.Int32 TMPro.TMP_Text::m_lineNumber
	int32_t ___m_lineNumber_213;
	// System.Int32 TMPro.TMP_Text::m_lineVisibleCharacterCount
	int32_t ___m_lineVisibleCharacterCount_214;
	// System.Int32 TMPro.TMP_Text::m_pageNumber
	int32_t ___m_pageNumber_215;
	// System.Single TMPro.TMP_Text::m_PageAscender
	float ___m_PageAscender_216;
	// System.Single TMPro.TMP_Text::m_maxTextAscender
	float ___m_maxTextAscender_217;
	// System.Single TMPro.TMP_Text::m_maxCapHeight
	float ___m_maxCapHeight_218;
	// System.Single TMPro.TMP_Text::m_ElementAscender
	float ___m_ElementAscender_219;
	// System.Single TMPro.TMP_Text::m_ElementDescender
	float ___m_ElementDescender_220;
	// System.Single TMPro.TMP_Text::m_maxLineAscender
	float ___m_maxLineAscender_221;
	// System.Single TMPro.TMP_Text::m_maxLineDescender
	float ___m_maxLineDescender_222;
	// System.Single TMPro.TMP_Text::m_startOfLineAscender
	float ___m_startOfLineAscender_223;
	// System.Single TMPro.TMP_Text::m_startOfLineDescender
	float ___m_startOfLineDescender_224;
	// System.Single TMPro.TMP_Text::m_lineOffset
	float ___m_lineOffset_225;
	// TMPro.Extents TMPro.TMP_Text::m_meshExtents
	Extents_tA2D2F95811D0A18CB7AC3570D2D8F8CD3AF4C4A8 ___m_meshExtents_226;
	// UnityEngine.Color32 TMPro.TMP_Text::m_htmlColor
	Color32_t73C5004937BF5BB8AD55323D51AAA40A898EF48B ___m_htmlColor_227;
	// TMPro.TMP_TextProcessingStack`1<UnityEngine.Color32> TMPro.TMP_Text::m_colorStack
	TMP_TextProcessingStack_1_tF2CD5BE59E5EB22EA9E3EE3043A004EA918C4BB3 ___m_colorStack_228;
	// TMPro.TMP_TextProcessingStack`1<UnityEngine.Color32> TMPro.TMP_Text::m_underlineColorStack
	TMP_TextProcessingStack_1_tF2CD5BE59E5EB22EA9E3EE3043A004EA918C4BB3 ___m_underlineColorStack_229;
	// TMPro.TMP_TextProcessingStack`1<UnityEngine.Color32> TMPro.TMP_Text::m_strikethroughColorStack
	TMP_TextProcessingStack_1_tF2CD5BE59E5EB22EA9E3EE3043A004EA918C4BB3 ___m_strikethroughColorStack_230;
	// TMPro.TMP_TextProcessingStack`1<TMPro.HighlightState> TMPro.TMP_Text::m_HighlightStateStack
	TMP_TextProcessingStack_1_t57AECDCC936A7FF1D6CF66CA11560B28A675648D ___m_HighlightStateStack_231;
	// TMPro.TMP_ColorGradient TMPro.TMP_Text::m_colorGradientPreset
	TMP_ColorGradient_t17B51752B4E9499A1FF7D875DCEC1D15A0F4AEBB* ___m_colorGradientPreset_232;
	// TMPro.TMP_TextProcessingStack`1<TMPro.TMP_ColorGradient> TMPro.TMP_Text::m_colorGradientStack
	TMP_TextProcessingStack_1_tC8FAEB17246D3B171EFD11165A5761AE39B40D0C ___m_colorGradientStack_233;
	// System.Boolean TMPro.TMP_Text::m_colorGradientPresetIsTinted
	bool ___m_colorGradientPresetIsTinted_234;
	// System.Single TMPro.TMP_Text::m_tabSpacing
	float ___m_tabSpacing_235;
	// System.Single TMPro.TMP_Text::m_spacing
	float ___m_spacing_236;
	// TMPro.TMP_TextProcessingStack`1<System.Int32>[] TMPro.TMP_Text::m_TextStyleStacks
	TMP_TextProcessingStack_1U5BU5D_t08293E0BB072311BB96170F351D1083BCA97B9B2* ___m_TextStyleStacks_237;
	// System.Int32 TMPro.TMP_Text::m_TextStyleStackDepth
	int32_t ___m_TextStyleStackDepth_238;
	// TMPro.TMP_TextProcessingStack`1<System.Int32> TMPro.TMP_Text::m_ItalicAngleStack
	TMP_TextProcessingStack_1_tFBA719426D68CE1F2B5849D97AF5E5D65846290C ___m_ItalicAngleStack_239;
	// System.Int32 TMPro.TMP_Text::m_ItalicAngle
	int32_t ___m_ItalicAngle_240;
	// TMPro.TMP_TextProcessingStack`1<System.Int32> TMPro.TMP_Text::m_actionStack
	TMP_TextProcessingStack_1_tFBA719426D68CE1F2B5849D97AF5E5D65846290C ___m_actionStack_241;
	// System.Single TMPro.TMP_Text::m_padding
	float ___m_padding_242;
	// System.Single TMPro.TMP_Text::m_baselineOffset
	float ___m_baselineOffset_243;
	// TMPro.TMP_TextProcessingStack`1<System.Single> TMPro.TMP_Text::m_baselineOffsetStack
	TMP_TextProcessingStack_1_t138EC06BE7F101AA0A3C8D2DC951E55AACE085E9 ___m_baselineOffsetStack_244;
	// System.Single TMPro.TMP_Text::m_xAdvance
	float ___m_xAdvance_245;
	// TMPro.TMP_TextElementType TMPro.TMP_Text::m_textElementType
	int32_t ___m_textElementType_246;
	// TMPro.TMP_TextElement TMPro.TMP_Text::m_cached_TextElement
	TMP_TextElement_t262A55214F712D4274485ABE5676E5254B84D0A5* ___m_cached_TextElement_247;
	// TMPro.TMP_Text/SpecialCharacter TMPro.TMP_Text::m_Ellipsis
	SpecialCharacter_t6C1DBE8C490706D1620899BAB7F0B8091AD26777 ___m_Ellipsis_248;
	// TMPro.TMP_Text/SpecialCharacter TMPro.TMP_Text::m_Underline
	SpecialCharacter_t6C1DBE8C490706D1620899BAB7F0B8091AD26777 ___m_Underline_249;
	// TMPro.TMP_SpriteAsset TMPro.TMP_Text::m_defaultSpriteAsset
	TMP_SpriteAsset_t81F779E6F705CE190DC0D1F93A954CB8B1774B39* ___m_defaultSpriteAsset_250;
	// TMPro.TMP_SpriteAsset TMPro.TMP_Text::m_currentSpriteAsset
	TMP_SpriteAsset_t81F779E6F705CE190DC0D1F93A954CB8B1774B39* ___m_currentSpriteAsset_251;
	// System.Int32 TMPro.TMP_Text::m_spriteCount
	int32_t ___m_spriteCount_252;
	// System.Int32 TMPro.TMP_Text::m_spriteIndex
	int32_t ___m_spriteIndex_253;
	// System.Int32 TMPro.TMP_Text::m_spriteAnimationID
	int32_t ___m_spriteAnimationID_254;
	// System.Boolean TMPro.TMP_Text::m_ignoreActiveState
	bool ___m_ignoreActiveState_257;
	// TMPro.TMP_Text/TextBackingContainer TMPro.TMP_Text::m_TextBackingArray
	TextBackingContainer_t33D1CE628E7B26C45EDAC1D87BEF2DD22A5C6361 ___m_TextBackingArray_258;
	// System.Decimal[] TMPro.TMP_Text::k_Power
	DecimalU5BU5D_t93BA0C88FA80728F73B792EE1A5199D0C060B615* ___k_Power_259;
};

// System.Collections.Generic.Queue`1<System.Object>

// System.Collections.Generic.Queue`1<System.Object>

// System.Collections.Generic.Queue`1<System.String>

// System.Collections.Generic.Queue`1<System.String>

// Dialog

// Dialog

// IsLevelUp
struct IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_StaticFields
{
	// System.Int32 IsLevelUp::isMageUp
	int32_t ___isMageUp_0;
	// System.Int32 IsLevelUp::isWarriorUp
	int32_t ___isWarriorUp_1;
	// System.Int32 IsLevelUp::isThiefUp
	int32_t ___isThiefUp_2;
};

// IsLevelUp

// Sound

// Sound

// System.String
struct String_t_StaticFields
{
	// System.String System.String::Empty
	String_t* ___Empty_6;
};

// System.String

// BattleSystemLevelThree/<EnemyTurn>d__54

// BattleSystemLevelThree/<EnemyTurn>d__54

// BattleSystemLevelThree/<PlayerAttack>d__59

// BattleSystemLevelThree/<PlayerAttack>d__59

// BattleSystemLevelThree/<PlayerBlock>d__61

// BattleSystemLevelThree/<PlayerBlock>d__61

// BattleSystemLevelThree/<PlayerHeal>d__60

// BattleSystemLevelThree/<PlayerHeal>d__60

// BattleSystemLevelThree/<PlayerVanish>d__62

// BattleSystemLevelThree/<PlayerVanish>d__62

// BattleSystemLevelTwo/<>c
struct U3CU3Ec_tDE100785FB144C1C57D4DC8ACDC51286A007196D_StaticFields
{
	// BattleSystemLevelTwo/<>c BattleSystemLevelTwo/<>c::<>9
	U3CU3Ec_tDE100785FB144C1C57D4DC8ACDC51286A007196D* ___U3CU3E9_0;
	// System.Comparison`1<UnityEngine.RaycastHit> BattleSystemLevelTwo/<>c::<>9__74_0
	Comparison_1_t5A3269D71CFF48B1462FED00091AE93BBABC91E7* ___U3CU3E9__74_0_1;
};

// BattleSystemLevelTwo/<>c

// BattleSystemLevelTwo/<EnemyTurn>d__80

// BattleSystemLevelTwo/<EnemyTurn>d__80

// BattleSystemLevelTwo/<PlayerAttack>d__86

// BattleSystemLevelTwo/<PlayerAttack>d__86

// BattleSystemLevelTwo/<PlayerBlock>d__88

// BattleSystemLevelTwo/<PlayerBlock>d__88

// BattleSystemLevelTwo/<PlayerHeal>d__87

// BattleSystemLevelTwo/<PlayerHeal>d__87

// BattleSystemLevelTwo/<PlayerVanish>d__89

// BattleSystemLevelTwo/<PlayerVanish>d__89

// BattleSystemLevelTwo/<SetupBattle>d__69

// BattleSystemLevelTwo/<SetupBattle>d__69

// DialogManager/<TypeSentence>d__8

// DialogManager/<TypeSentence>d__8

// MarkerInteraction/<>c
struct U3CU3Ec_t5401E5CCEBA4CFC4CE14CF49AF0F5DE92E1A55C2_StaticFields
{
	// MarkerInteraction/<>c MarkerInteraction/<>c::<>9
	U3CU3Ec_t5401E5CCEBA4CFC4CE14CF49AF0F5DE92E1A55C2* ___U3CU3E9_0;
	// System.Comparison`1<UnityEngine.RaycastHit> MarkerInteraction/<>c::<>9__5_0
	Comparison_1_t5A3269D71CFF48B1462FED00091AE93BBABC91E7* ___U3CU3E9__5_0_1;
};

// MarkerInteraction/<>c

// TrainingDialogManager/<TypeSentence>d__10

// TrainingDialogManager/<TypeSentence>d__10

// TrainingSystem/<>c
struct U3CU3Ec_t94780565D3D18E0AA07794CA8B7821C0814A7E8C_StaticFields
{
	// TrainingSystem/<>c TrainingSystem/<>c::<>9
	U3CU3Ec_t94780565D3D18E0AA07794CA8B7821C0814A7E8C* ___U3CU3E9_0;
	// System.Comparison`1<UnityEngine.RaycastHit> TrainingSystem/<>c::<>9__69_0
	Comparison_1_t5A3269D71CFF48B1462FED00091AE93BBABC91E7* ___U3CU3E9__69_0_1;
};

// TrainingSystem/<>c

// TrainingSystem/<EnemyTurn>d__74

// TrainingSystem/<EnemyTurn>d__74

// TrainingSystem/<PlayerAttack>d__80

// TrainingSystem/<PlayerAttack>d__80

// TrainingSystem/<PlayerBlock>d__82

// TrainingSystem/<PlayerBlock>d__82

// TrainingSystem/<PlayerHeal>d__81

// TrainingSystem/<PlayerHeal>d__81

// TrainingSystem/<PlayerVanish>d__83

// TrainingSystem/<PlayerVanish>d__83

// TrainingSystem/<SetupBattle>d__64

// TrainingSystem/<SetupBattle>d__64

// System.Boolean
struct Boolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22_StaticFields
{
	// System.String System.Boolean::TrueString
	String_t* ___TrueString_5;
	// System.String System.Boolean::FalseString
	String_t* ___FalseString_6;
};

// System.Boolean

// System.Char
struct Char_t521A6F19B456D956AF452D926C32709DC03D6B17_StaticFields
{
	// System.Byte[] System.Char::s_categoryForLatin1
	ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___s_categoryForLatin1_3;
};

// System.Char

// UnityEngine.Color

// UnityEngine.Color

// System.Int32

// System.Int32

// System.IntPtr
struct IntPtr_t_StaticFields
{
	// System.IntPtr System.IntPtr::Zero
	intptr_t ___Zero_1;
};

// System.IntPtr

// UnityEngine.LayerMask

// UnityEngine.LayerMask

// UnityEngine.Quaternion
struct Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974_StaticFields
{
	// UnityEngine.Quaternion UnityEngine.Quaternion::identityQuaternion
	Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974 ___identityQuaternion_4;
};

// UnityEngine.Quaternion

// UnityEngine.SceneManagement.Scene

// UnityEngine.SceneManagement.Scene

// System.Single

// System.Single

// UnityEngine.Vector2
struct Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_StaticFields
{
	// UnityEngine.Vector2 UnityEngine.Vector2::zeroVector
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___zeroVector_2;
	// UnityEngine.Vector2 UnityEngine.Vector2::oneVector
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___oneVector_3;
	// UnityEngine.Vector2 UnityEngine.Vector2::upVector
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___upVector_4;
	// UnityEngine.Vector2 UnityEngine.Vector2::downVector
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___downVector_5;
	// UnityEngine.Vector2 UnityEngine.Vector2::leftVector
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___leftVector_6;
	// UnityEngine.Vector2 UnityEngine.Vector2::rightVector
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___rightVector_7;
	// UnityEngine.Vector2 UnityEngine.Vector2::positiveInfinityVector
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___positiveInfinityVector_8;
	// UnityEngine.Vector2 UnityEngine.Vector2::negativeInfinityVector
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___negativeInfinityVector_9;
};

// UnityEngine.Vector2

// UnityEngine.Vector3
struct Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_StaticFields
{
	// UnityEngine.Vector3 UnityEngine.Vector3::zeroVector
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___zeroVector_5;
	// UnityEngine.Vector3 UnityEngine.Vector3::oneVector
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___oneVector_6;
	// UnityEngine.Vector3 UnityEngine.Vector3::upVector
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___upVector_7;
	// UnityEngine.Vector3 UnityEngine.Vector3::downVector
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___downVector_8;
	// UnityEngine.Vector3 UnityEngine.Vector3::leftVector
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___leftVector_9;
	// UnityEngine.Vector3 UnityEngine.Vector3::rightVector
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___rightVector_10;
	// UnityEngine.Vector3 UnityEngine.Vector3::forwardVector
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___forwardVector_11;
	// UnityEngine.Vector3 UnityEngine.Vector3::backVector
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___backVector_12;
	// UnityEngine.Vector3 UnityEngine.Vector3::positiveInfinityVector
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___positiveInfinityVector_13;
	// UnityEngine.Vector3 UnityEngine.Vector3::negativeInfinityVector
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___negativeInfinityVector_14;
};

// UnityEngine.Vector3

// System.Void

// System.Void

// UnityEngine.WaitForSeconds

// UnityEngine.WaitForSeconds

// BattleState

// BattleState

// UnityEngine.Coroutine

// UnityEngine.Coroutine

// UnityEngine.Object
struct Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_StaticFields
{
	// System.Int32 UnityEngine.Object::OffsetOfInstanceIDInCPlusPlusObject
	int32_t ___OffsetOfInstanceIDInCPlusPlusObject_1;
};

// UnityEngine.Object

// UnityEngine.Ray

// UnityEngine.Ray

// UnityEngine.RaycastHit

// UnityEngine.RaycastHit

// UnityEngine.TouchPhase

// UnityEngine.TouchPhase

// BattleSystemLevelTwo/ActiveHero

// BattleSystemLevelTwo/ActiveHero

// UnityEngine.Component

// UnityEngine.Component

// UnityEngine.GameObject

// UnityEngine.GameObject

// UnityEngine.Touch

// UnityEngine.Touch

// System.Comparison`1<UnityEngine.RaycastHit>

// System.Comparison`1<UnityEngine.RaycastHit>

// UnityEngine.Behaviour

// UnityEngine.Behaviour

// UnityEngine.Collider

// UnityEngine.Collider

// UnityEngine.MeshFilter

// UnityEngine.MeshFilter

// System.NotSupportedException

// System.NotSupportedException

// UnityEngine.Transform

// UnityEngine.Transform

// UnityEngine.Animator

// UnityEngine.Animator

// UnityEngine.BoxCollider

// UnityEngine.BoxCollider

// UnityEngine.Camera
struct Camera_tA92CC927D7439999BC82DBEDC0AA45B470F9E184_StaticFields
{
	// UnityEngine.Camera/CameraCallback UnityEngine.Camera::onPreCull
	CameraCallback_t844E527BFE37BC0495E7F67993E43C07642DA9DD* ___onPreCull_4;
	// UnityEngine.Camera/CameraCallback UnityEngine.Camera::onPreRender
	CameraCallback_t844E527BFE37BC0495E7F67993E43C07642DA9DD* ___onPreRender_5;
	// UnityEngine.Camera/CameraCallback UnityEngine.Camera::onPostRender
	CameraCallback_t844E527BFE37BC0495E7F67993E43C07642DA9DD* ___onPostRender_6;
};

// UnityEngine.Camera

// UnityEngine.CanvasGroup

// UnityEngine.CanvasGroup

// UnityEngine.MeshCollider

// UnityEngine.MeshCollider

// UnityEngine.MonoBehaviour

// UnityEngine.MonoBehaviour

// AudioManager
struct AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_StaticFields
{
	// AudioManager AudioManager::instance
	AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* ___instance_5;
};

// AudioManager

// BattleHUD

// BattleHUD

// BattleSystemBase

// BattleSystemBase

// Buttons

// Buttons

// DialogManager

// DialogManager

// DialogTrigger

// DialogTrigger

// HUDBillboard

// HUDBillboard

// MarkerInteraction

// MarkerInteraction

// TrainingDialogManager

// TrainingDialogManager

// TrainingDialogTrigger

// TrainingDialogTrigger

// Unit

// Unit

// BattleSystem

// BattleSystem

// BattleSystemLevelThree

// BattleSystemLevelThree

// BattleSystemLevelTwo

// BattleSystemLevelTwo

// UnityEngine.UI.Selectable
struct Selectable_t3251808068A17B8E92FB33590A4C2FA66D456712_StaticFields
{
	// UnityEngine.UI.Selectable[] UnityEngine.UI.Selectable::s_Selectables
	SelectableU5BU5D_t4160E135F02A40F75A63F787D36F31FEC6FE91A9* ___s_Selectables_4;
	// System.Int32 UnityEngine.UI.Selectable::s_SelectableCount
	int32_t ___s_SelectableCount_5;
};

// UnityEngine.UI.Selectable

// TrainingSystem

// TrainingSystem

// UnityEngine.UI.Button

// UnityEngine.UI.Button

// UnityEngine.UI.GraphicRaycaster
struct GraphicRaycaster_t16FC39434AE5B47D3C2993134CDCF7F4AE6A6D7B_StaticFields
{
	// System.Collections.Generic.List`1<UnityEngine.UI.Graphic> UnityEngine.UI.GraphicRaycaster::s_SortedGraphics
	List_1_tF6D13D87DD02D4EF3ECD7763371397BD6D1A2C0F* ___s_SortedGraphics_11;
};

// UnityEngine.UI.GraphicRaycaster

// UnityEngine.UI.Image
struct Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E_StaticFields
{
	// UnityEngine.Material UnityEngine.UI.Image::s_ETC1DefaultUI
	Material_t18053F08F347D0DCA5E1140EC7EC4533DD8A14E3* ___s_ETC1DefaultUI_37;
	// UnityEngine.Vector2[] UnityEngine.UI.Image::s_VertScratch
	Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* ___s_VertScratch_52;
	// UnityEngine.Vector2[] UnityEngine.UI.Image::s_UVScratch
	Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* ___s_UVScratch_53;
	// UnityEngine.Vector3[] UnityEngine.UI.Image::s_Xy
	Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* ___s_Xy_54;
	// UnityEngine.Vector3[] UnityEngine.UI.Image::s_Uv
	Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* ___s_Uv_55;
	// System.Collections.Generic.List`1<UnityEngine.UI.Image> UnityEngine.UI.Image::m_TrackedTexturelessImages
	List_1_tE6BB71ABF15905EFA2BE92C38A2716547AEADB19* ___m_TrackedTexturelessImages_56;
	// System.Boolean UnityEngine.UI.Image::s_Initialized
	bool ___s_Initialized_57;
};

// UnityEngine.UI.Image

// TMPro.TMP_Text
struct TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9_StaticFields
{
	// TMPro.MaterialReference[] TMPro.TMP_Text::m_materialReferences
	MaterialReferenceU5BU5D_t7491D335AB3E3E13CE9C0F5E931F396F6A02E1F2* ___m_materialReferences_46;
	// System.Collections.Generic.Dictionary`2<System.Int32,System.Int32> TMPro.TMP_Text::m_materialReferenceIndexLookup
	Dictionary_2_tABE19B9C5C52F1DE14F0D3287B2696E7D7419180* ___m_materialReferenceIndexLookup_47;
	// TMPro.TMP_TextProcessingStack`1<TMPro.MaterialReference> TMPro.TMP_Text::m_materialReferenceStack
	TMP_TextProcessingStack_1_tB03E08F69415B281A5A81138F09E49EE58402DF9 ___m_materialReferenceStack_48;
	// UnityEngine.Color32 TMPro.TMP_Text::s_colorWhite
	Color32_t73C5004937BF5BB8AD55323D51AAA40A898EF48B ___s_colorWhite_56;
	// System.Func`3<System.Int32,System.String,TMPro.TMP_FontAsset> TMPro.TMP_Text::OnFontAssetRequest
	Func_3_tC721DF8CDD07ED66A4833A19A2ED2302608C906C* ___OnFontAssetRequest_164;
	// System.Func`3<System.Int32,System.String,TMPro.TMP_SpriteAsset> TMPro.TMP_Text::OnSpriteAssetRequest
	Func_3_t6F6D9932638EA1A5A45303C6626C818C25D164E5* ___OnSpriteAssetRequest_165;
	// System.Char[] TMPro.TMP_Text::m_htmlTag
	CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB* ___m_htmlTag_188;
	// TMPro.RichTextTagAttribute[] TMPro.TMP_Text::m_xmlAttribute
	RichTextTagAttributeU5BU5D_t5816316EFD8F59DBC30B9F88E15828C564E47B6D* ___m_xmlAttribute_189;
	// System.Single[] TMPro.TMP_Text::m_attributeParameterValues
	SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* ___m_attributeParameterValues_190;
	// TMPro.WordWrapState TMPro.TMP_Text::m_SavedWordWrapState
	WordWrapState_t80F67D8CAA9B1A0A3D5266521E23A9F3100EDD0A ___m_SavedWordWrapState_202;
	// TMPro.WordWrapState TMPro.TMP_Text::m_SavedLineState
	WordWrapState_t80F67D8CAA9B1A0A3D5266521E23A9F3100EDD0A ___m_SavedLineState_203;
	// TMPro.WordWrapState TMPro.TMP_Text::m_SavedEllipsisState
	WordWrapState_t80F67D8CAA9B1A0A3D5266521E23A9F3100EDD0A ___m_SavedEllipsisState_204;
	// TMPro.WordWrapState TMPro.TMP_Text::m_SavedLastValidState
	WordWrapState_t80F67D8CAA9B1A0A3D5266521E23A9F3100EDD0A ___m_SavedLastValidState_205;
	// TMPro.WordWrapState TMPro.TMP_Text::m_SavedSoftLineBreakState
	WordWrapState_t80F67D8CAA9B1A0A3D5266521E23A9F3100EDD0A ___m_SavedSoftLineBreakState_206;
	// TMPro.TMP_TextProcessingStack`1<TMPro.WordWrapState> TMPro.TMP_Text::m_EllipsisInsertionCandidateStack
	TMP_TextProcessingStack_1_t2DDA00FFC64AF6E3AFD475AB2086D16C34787E0F ___m_EllipsisInsertionCandidateStack_207;
	// Unity.Profiling.ProfilerMarker TMPro.TMP_Text::k_ParseTextMarker
	ProfilerMarker_tA256E18DA86EDBC5528CE066FC91C96EE86501AD ___k_ParseTextMarker_255;
	// Unity.Profiling.ProfilerMarker TMPro.TMP_Text::k_InsertNewLineMarker
	ProfilerMarker_tA256E18DA86EDBC5528CE066FC91C96EE86501AD ___k_InsertNewLineMarker_256;
	// UnityEngine.Vector2 TMPro.TMP_Text::k_LargePositiveVector2
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___k_LargePositiveVector2_260;
	// UnityEngine.Vector2 TMPro.TMP_Text::k_LargeNegativeVector2
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___k_LargeNegativeVector2_261;
	// System.Single TMPro.TMP_Text::k_LargePositiveFloat
	float ___k_LargePositiveFloat_262;
	// System.Single TMPro.TMP_Text::k_LargeNegativeFloat
	float ___k_LargeNegativeFloat_263;
	// System.Int32 TMPro.TMP_Text::k_LargePositiveInt
	int32_t ___k_LargePositiveInt_264;
	// System.Int32 TMPro.TMP_Text::k_LargeNegativeInt
	int32_t ___k_LargeNegativeInt_265;
};

// TMPro.TMP_Text
#ifdef __clang__
#pragma clang diagnostic pop
#endif
// UnityEngine.RaycastHit[]
struct RaycastHitU5BU5D_t008B8309DE422FE7567068D743D68054D5EBF1A8  : public RuntimeArray
{
	ALIGN_FIELD (8) RaycastHit_t6F30BD0B38B56401CA833A1B87BD74F2ACD2F2B5 m_Items[1];

	inline RaycastHit_t6F30BD0B38B56401CA833A1B87BD74F2ACD2F2B5 GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline RaycastHit_t6F30BD0B38B56401CA833A1B87BD74F2ACD2F2B5* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, RaycastHit_t6F30BD0B38B56401CA833A1B87BD74F2ACD2F2B5 value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline RaycastHit_t6F30BD0B38B56401CA833A1B87BD74F2ACD2F2B5 GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline RaycastHit_t6F30BD0B38B56401CA833A1B87BD74F2ACD2F2B5* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, RaycastHit_t6F30BD0B38B56401CA833A1B87BD74F2ACD2F2B5 value)
	{
		m_Items[index] = value;
	}
};
// System.String[]
struct StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248  : public RuntimeArray
{
	ALIGN_FIELD (8) String_t* m_Items[1];

	inline String_t* GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline String_t** GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, String_t* value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
	inline String_t* GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline String_t** GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, String_t* value)
	{
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
};
// System.Char[]
struct CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB  : public RuntimeArray
{
	ALIGN_FIELD (8) Il2CppChar m_Items[1];

	inline Il2CppChar GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline Il2CppChar* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, Il2CppChar value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline Il2CppChar GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline Il2CppChar* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, Il2CppChar value)
	{
		m_Items[index] = value;
	}
};


// T UnityEngine.Object::FindObjectOfType<System.Object>()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* Object_FindObjectOfType_TisRuntimeObject_m02DFBF011F3B59F777A5E521DB2A116DD496E968_gshared (const RuntimeMethod* method) ;
// T UnityEngine.GameObject::GetComponentInChildren<System.Object>()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* GameObject_GetComponentInChildren_TisRuntimeObject_mED181B37054A10395CA356010754C7DFC685893C_gshared (GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* __this, const RuntimeMethod* method) ;
// T UnityEngine.GameObject::AddComponent<System.Object>()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* GameObject_AddComponent_TisRuntimeObject_m69B93700FACCF372F5753371C6E8FB780800B824_gshared (GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* __this, const RuntimeMethod* method) ;
// System.Void System.Comparison`1<UnityEngine.RaycastHit>::.ctor(System.Object,System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Comparison_1__ctor_m36EAA21C7F6D0230006DB0A6024580A54685757C_gshared (Comparison_1_t5A3269D71CFF48B1462FED00091AE93BBABC91E7* __this, RuntimeObject* ___0_object, intptr_t ___1_method, const RuntimeMethod* method) ;
// System.Void System.Array::Sort<UnityEngine.RaycastHit>(T[],System.Comparison`1<T>)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Array_Sort_TisRaycastHit_t6F30BD0B38B56401CA833A1B87BD74F2ACD2F2B5_mFD3F5417D4D2204CE375C95CC2288AB4F5B8E673_gshared (RaycastHitU5BU5D_t008B8309DE422FE7567068D743D68054D5EBF1A8* ___0_array, Comparison_1_t5A3269D71CFF48B1462FED00091AE93BBABC91E7* ___1_comparison, const RuntimeMethod* method) ;
// T UnityEngine.Component::GetComponentInParent<System.Object>()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* Component_GetComponentInParent_TisRuntimeObject_m6746D6BB99912B1B509746C993906492F86CD119_gshared (Component_t39FBE53E5EFCF4409111FB22C15FF73717632EC3* __this, const RuntimeMethod* method) ;
// T UnityEngine.Component::GetComponentInChildren<System.Object>()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* Component_GetComponentInChildren_TisRuntimeObject_mE483A27E876DE8E4E6901D6814837F81D7C42F65_gshared (Component_t39FBE53E5EFCF4409111FB22C15FF73717632EC3* __this, const RuntimeMethod* method) ;
// T UnityEngine.Object::Instantiate<System.Object>(T,UnityEngine.Transform)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* Object_Instantiate_TisRuntimeObject_m75BF3B0A3747B60491845FA41612FE7F795F0A59_gshared (RuntimeObject* ___0_original, Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* ___1_parent, const RuntimeMethod* method) ;
// T UnityEngine.GameObject::GetComponent<System.Object>()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* GameObject_GetComponent_TisRuntimeObject_m6EAED4AA356F0F48288F67899E5958792395563B_gshared (GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* __this, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.Queue`1<System.Object>::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Queue_1__ctor_m6E2A5A8173E0CC524496D5155C737DF8FD10D0EB_gshared (Queue_1_tE9EF546915795972C3BFD68FBB8FA859D3BAF3B5* __this, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.Queue`1<System.Object>::Clear()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Queue_1_Clear_m70861E24CF43ECFF3BC5C2AD4EE55963D54D8711_gshared (Queue_1_tE9EF546915795972C3BFD68FBB8FA859D3BAF3B5* __this, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.Queue`1<System.Object>::Enqueue(T)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Queue_1_Enqueue_m5CB8CF3906F1289F92036F0973EC5BE3450402EF_gshared (Queue_1_tE9EF546915795972C3BFD68FBB8FA859D3BAF3B5* __this, RuntimeObject* ___0_item, const RuntimeMethod* method) ;
// System.Int32 System.Collections.Generic.Queue`1<System.Object>::get_Count()
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t Queue_1_get_Count_m1768ADA9855B7CDA14C9C42E098A287F1A39C3A2_gshared_inline (Queue_1_tE9EF546915795972C3BFD68FBB8FA859D3BAF3B5* __this, const RuntimeMethod* method) ;
// T System.Collections.Generic.Queue`1<System.Object>::Dequeue()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* Queue_1_Dequeue_m86B243DF9EC238316EC3D27DF3E0AB8DB0987E84_gshared (Queue_1_tE9EF546915795972C3BFD68FBB8FA859D3BAF3B5* __this, const RuntimeMethod* method) ;

// System.Void System.Object::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2 (RuntimeObject* __this, const RuntimeMethod* method) ;
// System.String System.String::Concat(System.String,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* String_Concat_m9E3155FB84015C823606188F53B47CB44C444991 (String_t* ___0_str0, String_t* ___1_str1, const RuntimeMethod* method) ;
// System.Void UnityEngine.WaitForSeconds::.ctor(System.Single)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* __this, float ___0_seconds, const RuntimeMethod* method) ;
// System.Boolean UnityEngine.Object::op_Inequality(UnityEngine.Object,UnityEngine.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602 (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C* ___0_x, Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C* ___1_y, const RuntimeMethod* method) ;
// System.Void UnityEngine.Animator::SetBool(System.String,System.Boolean)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B (Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* __this, String_t* ___0_name, bool ___1_value, const RuntimeMethod* method) ;
// T UnityEngine.Object::FindObjectOfType<AudioManager>()
inline AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473 (const RuntimeMethod* method)
{
	return ((  AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* (*) (const RuntimeMethod*))Object_FindObjectOfType_TisRuntimeObject_m02DFBF011F3B59F777A5E521DB2A116DD496E968_gshared)(method);
}
// System.Void AudioManager::Play(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F (AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* __this, String_t* ___0_name, const RuntimeMethod* method) ;
// System.Boolean Unit::TakeDamage(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Unit_TakeDamage_m99EFCF84AB7D844ED68771518824EDF85F984615 (Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* __this, int32_t ___0_dmg, const RuntimeMethod* method) ;
// System.Boolean Unit::WarriorDamage(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Unit_WarriorDamage_m7C6F78B508EBDD027A57B31F26E25628863CDE99 (Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* __this, int32_t ___0_dmg, const RuntimeMethod* method) ;
// System.Void BattleHUD::SetHP(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BattleHUD_SetHP_m658275E7CE43F5DCEBA68DD4E45173463B17E541 (BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* __this, int32_t ___0_hp, const RuntimeMethod* method) ;
// System.Void UnityEngine.Object::Destroy(UnityEngine.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Object_Destroy_mE97D0A766419A81296E8D4E5C23D01D3FE91ACBB (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C* ___0_obj, const RuntimeMethod* method) ;
// System.Void BattleSystemLevelThree::EndBattle()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BattleSystemLevelThree_EndBattle_m51FDD06B992B9AD86D3F6B30633C5DE998F8618F (BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* __this, const RuntimeMethod* method) ;
// System.Void BattleSystemLevelThree::PlayerTurn()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BattleSystemLevelThree_PlayerTurn_m794B98F80790DDAD089F018567BAA4A267FBC8E2 (BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* __this, const RuntimeMethod* method) ;
// System.Void System.NotSupportedException::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* __this, const RuntimeMethod* method) ;
// UnityEngine.GameObject UnityEngine.Component::get_gameObject()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B (Component_t39FBE53E5EFCF4409111FB22C15FF73717632EC3* __this, const RuntimeMethod* method) ;
// System.Void UnityEngine.GameObject::SetActive(System.Boolean)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92 (GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* __this, bool ___0_value, const RuntimeMethod* method) ;
// System.Collections.IEnumerator BattleSystemLevelThree::EnemyTurn()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* BattleSystemLevelThree_EnemyTurn_mCD795862C04A30A94295C1D9A6C6754AD05D5FAF (BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* __this, const RuntimeMethod* method) ;
// UnityEngine.Coroutine UnityEngine.MonoBehaviour::StartCoroutine(System.Collections.IEnumerator)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B* MonoBehaviour_StartCoroutine_m4CAFF732AA28CD3BDC5363B44A863575530EC812 (MonoBehaviour_t532A11E69716D348D8AA7F854AFCBFCB8AD17F71* __this, RuntimeObject* ___0_routine, const RuntimeMethod* method) ;
// System.Void Unit::Heal(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Unit_Heal_m476D3657F3522114DF6D7672234E7A6FFFC8941A (Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* __this, int32_t ___0_amount, const RuntimeMethod* method) ;
// System.Collections.IEnumerator BattleSystemLevelTwo::SetupBattle()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* BattleSystemLevelTwo_SetupBattle_m1116F5BFDC941B8E528D37BB2E340199B7429E0B (BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* __this, const RuntimeMethod* method) ;
// System.Void BattleSystemLevelTwo/<SetupBattle>d__69::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CSetupBattleU3Ed__69__ctor_m2B0DF0C0ADC9A39B94B6E0664E86563F6E15F699 (U3CSetupBattleU3Ed__69_t3DE76089CD5ACC45C121BA0C3DA104D6EE145B9A* __this, int32_t ___0_U3CU3E1__state, const RuntimeMethod* method) ;
// System.Boolean UnityEngine.Object::op_Equality(UnityEngine.Object,UnityEngine.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Object_op_Equality_mB6120F782D83091EF56A198FCEBCF066DB4A9605 (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C* ___0_x, Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C* ___1_y, const RuntimeMethod* method) ;
// T UnityEngine.GameObject::GetComponentInChildren<UnityEngine.Collider>()
inline Collider_t1CC3163924FCD6C4CC2E816373A929C1E3D55E76* GameObject_GetComponentInChildren_TisCollider_t1CC3163924FCD6C4CC2E816373A929C1E3D55E76_mCEB1DBA2CA3D840367BAC4D8B11329FAFDABD971 (GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* __this, const RuntimeMethod* method)
{
	return ((  Collider_t1CC3163924FCD6C4CC2E816373A929C1E3D55E76* (*) (GameObject_t76FEDD663AB33C991A9C9A23129337651094216F*, const RuntimeMethod*))GameObject_GetComponentInChildren_TisRuntimeObject_mED181B37054A10395CA356010754C7DFC685893C_gshared)(__this, method);
}
// T UnityEngine.GameObject::GetComponentInChildren<UnityEngine.MeshFilter>()
inline MeshFilter_t6D1CE2473A1E45AC73013400585A1163BF66B2F5* GameObject_GetComponentInChildren_TisMeshFilter_t6D1CE2473A1E45AC73013400585A1163BF66B2F5_m07852AD6D767DD6AA17149C42C54C3C7DC930B04 (GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* __this, const RuntimeMethod* method)
{
	return ((  MeshFilter_t6D1CE2473A1E45AC73013400585A1163BF66B2F5* (*) (GameObject_t76FEDD663AB33C991A9C9A23129337651094216F*, const RuntimeMethod*))GameObject_GetComponentInChildren_TisRuntimeObject_mED181B37054A10395CA356010754C7DFC685893C_gshared)(__this, method);
}
// T UnityEngine.GameObject::AddComponent<UnityEngine.MeshCollider>()
inline MeshCollider_tB525E4DDE383252364ED0BDD32CF2B53914EE455* GameObject_AddComponent_TisMeshCollider_tB525E4DDE383252364ED0BDD32CF2B53914EE455_mFE0E36B3C1670C308B04C39EDC76838DD59826B7 (GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* __this, const RuntimeMethod* method)
{
	return ((  MeshCollider_tB525E4DDE383252364ED0BDD32CF2B53914EE455* (*) (GameObject_t76FEDD663AB33C991A9C9A23129337651094216F*, const RuntimeMethod*))GameObject_AddComponent_TisRuntimeObject_m69B93700FACCF372F5753371C6E8FB780800B824_gshared)(__this, method);
}
// System.Void UnityEngine.MeshCollider::set_convex(System.Boolean)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void MeshCollider_set_convex_m20482D687240D0921BA76B77983403E55A2E3CE1 (MeshCollider_tB525E4DDE383252364ED0BDD32CF2B53914EE455* __this, bool ___0_value, const RuntimeMethod* method) ;
// T UnityEngine.GameObject::AddComponent<UnityEngine.BoxCollider>()
inline BoxCollider_tFA5D239388334D6DE0B8FFDAD6825C5B03786E23* GameObject_AddComponent_TisBoxCollider_tFA5D239388334D6DE0B8FFDAD6825C5B03786E23_m655518C8454E418FE8CF0E4770881B7A2B12BB23 (GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* __this, const RuntimeMethod* method)
{
	return ((  BoxCollider_tFA5D239388334D6DE0B8FFDAD6825C5B03786E23* (*) (GameObject_t76FEDD663AB33C991A9C9A23129337651094216F*, const RuntimeMethod*))GameObject_AddComponent_TisRuntimeObject_m69B93700FACCF372F5753371C6E8FB780800B824_gshared)(__this, method);
}
// System.Collections.IEnumerator UnityEngine.Transform::GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* Transform_GetEnumerator_mA7E1C882ACA0C33E284711CD09971DEA3FFEF404 (Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* __this, const RuntimeMethod* method) ;
// System.String UnityEngine.Object::get_name()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Object_get_name_mAC2F6B897CF1303BA4249B4CB55271AFACBB6392 (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C* __this, const RuntimeMethod* method) ;
// System.Boolean System.String::op_Equality(System.String,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool String_op_Equality_m030E1B219352228970A076136E455C4E568C02C1 (String_t* ___0_a, String_t* ___1_b, const RuntimeMethod* method) ;
// UnityEngine.Transform BattleSystemLevelTwo::FindChildRecursive(UnityEngine.Transform,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* BattleSystemLevelTwo_FindChildRecursive_m3D7FE0DA5D6030B30AFB09EA1661C3022BCC0846 (BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* __this, Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* ___0_parent, String_t* ___1_childName, const RuntimeMethod* method) ;
// System.Int32 UnityEngine.Input::get_touchCount()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Input_get_touchCount_m057388BFC67A0F4CA53764B1022867ED81D01E39 (const RuntimeMethod* method) ;
// UnityEngine.Touch UnityEngine.Input::GetTouch(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Touch_t03E51455ED508492B3F278903A0114FA0E87B417 Input_GetTouch_m75D99FE801A94279874FA8DC6B6ADAD35F5123B1 (int32_t ___0_index, const RuntimeMethod* method) ;
// UnityEngine.TouchPhase UnityEngine.Touch::get_phase()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Touch_get_phase_mB82409FB2BE1C32ABDBA6A72E52A099D28AB70B0 (Touch_t03E51455ED508492B3F278903A0114FA0E87B417* __this, const RuntimeMethod* method) ;
// UnityEngine.Vector2 UnityEngine.Touch::get_position()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 Touch_get_position_m41B9EB0F3F3E1BE98CEB388253A9E31979CB964A (Touch_t03E51455ED508492B3F278903A0114FA0E87B417* __this, const RuntimeMethod* method) ;
// System.Void BattleSystemLevelTwo::HandlePointer(UnityEngine.Vector2)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BattleSystemLevelTwo_HandlePointer_m6F7A86749E8E3295AC8B96EF28F238317EF8CBFA (BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* __this, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___0_screenPos, const RuntimeMethod* method) ;
// UnityEngine.Camera UnityEngine.Camera::get_main()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Camera_tA92CC927D7439999BC82DBEDC0AA45B470F9E184* Camera_get_main_m52C992F18E05355ABB9EEB64A4BF2215E12762DF (const RuntimeMethod* method) ;
// System.Void BattleSystemLevelTwo::FaceHUDToCamera(UnityEngine.GameObject,UnityEngine.Camera)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BattleSystemLevelTwo_FaceHUDToCamera_m546FD838E6A544DE395B30C375BA14CDD9A54BBB (BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* __this, GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___0_hudGO, Camera_tA92CC927D7439999BC82DBEDC0AA45B470F9E184* ___1_cam, const RuntimeMethod* method) ;
// UnityEngine.Transform UnityEngine.GameObject::get_transform()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* GameObject_get_transform_m0BC10ADFA1632166AE5544BDF9038A2650C2AE56 (GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* __this, const RuntimeMethod* method) ;
// UnityEngine.Vector3 UnityEngine.Transform::get_position()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 Transform_get_position_m69CD5FA214FDAE7BB701552943674846C220FDE1 (Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* __this, const RuntimeMethod* method) ;
// UnityEngine.Transform UnityEngine.Component::get_transform()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* Component_get_transform_m2919A1D81931E6932C7F06D4C2F0AB8DDA9A5371 (Component_t39FBE53E5EFCF4409111FB22C15FF73717632EC3* __this, const RuntimeMethod* method) ;
// UnityEngine.Vector3 UnityEngine.Vector3::op_Subtraction(UnityEngine.Vector3,UnityEngine.Vector3)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 Vector3_op_Subtraction_mE42023FF80067CB44A1D4A27EB7CF2B24CABB828_inline (Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___0_a, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___1_b, const RuntimeMethod* method) ;
// UnityEngine.Quaternion UnityEngine.Quaternion::LookRotation(UnityEngine.Vector3)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974 Quaternion_LookRotation_mDB2CCA75B8E1AB98104F2A6E1A1EA57D0D1298D7 (Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___0_forward, const RuntimeMethod* method) ;
// System.Void UnityEngine.Transform::set_rotation(UnityEngine.Quaternion)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Transform_set_rotation_m61340DE74726CF0F9946743A727C4D444397331D (Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* __this, Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974 ___0_value, const RuntimeMethod* method) ;
// UnityEngine.Vector3 UnityEngine.Vector2::op_Implicit(UnityEngine.Vector2)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 Vector2_op_Implicit_m6D9CABB2C791A192867D7A4559D132BE86DD3EB7_inline (Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___0_v, const RuntimeMethod* method) ;
// UnityEngine.Ray UnityEngine.Camera::ScreenPointToRay(UnityEngine.Vector3)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Ray_t2B1742D7958DC05BDC3EFC7461D3593E1430DC00 Camera_ScreenPointToRay_m2887B9A49880B7AB670C57D66B67D6A6689FE315 (Camera_tA92CC927D7439999BC82DBEDC0AA45B470F9E184* __this, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___0_pos, const RuntimeMethod* method) ;
// System.Int32 UnityEngine.LayerMask::op_Implicit(UnityEngine.LayerMask)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t LayerMask_op_Implicit_m7F5A5B9D079281AC445ED39DEE1FCFA9D795810D (LayerMask_t97CB6BDADEDC3D6423C7BCFEA7F86DA2EC6241DB ___0_mask, const RuntimeMethod* method) ;
// UnityEngine.RaycastHit[] UnityEngine.Physics::RaycastAll(UnityEngine.Ray,System.Single,System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RaycastHitU5BU5D_t008B8309DE422FE7567068D743D68054D5EBF1A8* Physics_RaycastAll_m4055619E0F7EFA04620EAA0517F8393C4EBCFE87 (Ray_t2B1742D7958DC05BDC3EFC7461D3593E1430DC00 ___0_ray, float ___1_maxDistance, int32_t ___2_layerMask, const RuntimeMethod* method) ;
// System.Void System.Comparison`1<UnityEngine.RaycastHit>::.ctor(System.Object,System.IntPtr)
inline void Comparison_1__ctor_m36EAA21C7F6D0230006DB0A6024580A54685757C (Comparison_1_t5A3269D71CFF48B1462FED00091AE93BBABC91E7* __this, RuntimeObject* ___0_object, intptr_t ___1_method, const RuntimeMethod* method)
{
	((  void (*) (Comparison_1_t5A3269D71CFF48B1462FED00091AE93BBABC91E7*, RuntimeObject*, intptr_t, const RuntimeMethod*))Comparison_1__ctor_m36EAA21C7F6D0230006DB0A6024580A54685757C_gshared)(__this, ___0_object, ___1_method, method);
}
// System.Void System.Array::Sort<UnityEngine.RaycastHit>(T[],System.Comparison`1<T>)
inline void Array_Sort_TisRaycastHit_t6F30BD0B38B56401CA833A1B87BD74F2ACD2F2B5_mFD3F5417D4D2204CE375C95CC2288AB4F5B8E673 (RaycastHitU5BU5D_t008B8309DE422FE7567068D743D68054D5EBF1A8* ___0_array, Comparison_1_t5A3269D71CFF48B1462FED00091AE93BBABC91E7* ___1_comparison, const RuntimeMethod* method)
{
	((  void (*) (RaycastHitU5BU5D_t008B8309DE422FE7567068D743D68054D5EBF1A8*, Comparison_1_t5A3269D71CFF48B1462FED00091AE93BBABC91E7*, const RuntimeMethod*))Array_Sort_TisRaycastHit_t6F30BD0B38B56401CA833A1B87BD74F2ACD2F2B5_mFD3F5417D4D2204CE375C95CC2288AB4F5B8E673_gshared)(___0_array, ___1_comparison, method);
}
// UnityEngine.Collider UnityEngine.RaycastHit::get_collider()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Collider_t1CC3163924FCD6C4CC2E816373A929C1E3D55E76* RaycastHit_get_collider_m84B160439BBEAB6D9E94B799F720E25C9E2D444D (RaycastHit_t6F30BD0B38B56401CA833A1B87BD74F2ACD2F2B5* __this, const RuntimeMethod* method) ;
// T UnityEngine.Component::GetComponentInParent<Unit>()
inline Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* Component_GetComponentInParent_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_m8330E0FA14398E9D8FC8C7D2FAE0946FB87C406A (Component_t39FBE53E5EFCF4409111FB22C15FF73717632EC3* __this, const RuntimeMethod* method)
{
	return ((  Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* (*) (Component_t39FBE53E5EFCF4409111FB22C15FF73717632EC3*, const RuntimeMethod*))Component_GetComponentInParent_TisRuntimeObject_m6746D6BB99912B1B509746C993906492F86CD119_gshared)(__this, method);
}
// T UnityEngine.Component::GetComponentInChildren<Unit>()
inline Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* Component_GetComponentInChildren_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_mEC365D5E42F67E647285E4DE9CEF229AD7D99D6D (Component_t39FBE53E5EFCF4409111FB22C15FF73717632EC3* __this, const RuntimeMethod* method)
{
	return ((  Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* (*) (Component_t39FBE53E5EFCF4409111FB22C15FF73717632EC3*, const RuntimeMethod*))Component_GetComponentInChildren_TisRuntimeObject_mE483A27E876DE8E4E6901D6814837F81D7C42F65_gshared)(__this, method);
}
// System.Void UnityEngine.Debug::Log(System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Debug_Log_m87A9A3C761FF5C43ED8A53B16190A53D08F818BB (RuntimeObject* ___0_message, const RuntimeMethod* method) ;
// System.Void BattleSystemLevelTwo::SelectMage()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BattleSystemLevelTwo_SelectMage_m8E943CE1E2BEF8D1CB2A59DA895A8BF76AF277B1 (BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* __this, const RuntimeMethod* method) ;
// System.Void BattleSystemLevelTwo::SelectWarrior()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BattleSystemLevelTwo_SelectWarrior_m9F32E19D53A7B02AADEF3B6BDD3B3B49BBFFAEFA (BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* __this, const RuntimeMethod* method) ;
// System.Void BattleSystemLevelTwo::SelectThief()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BattleSystemLevelTwo_SelectThief_m29036884BE206FAA309CAE41EB6EFE7E0255189D (BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* __this, const RuntimeMethod* method) ;
// System.Collections.IEnumerator BattleSystemLevelTwo::PlayerAttack()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* BattleSystemLevelTwo_PlayerAttack_m8ED459A8B050F05F77EDAFD2E1F1A730E949EFEB (BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* __this, const RuntimeMethod* method) ;
// System.Void BattleSystemLevelTwo::MageTurn()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BattleSystemLevelTwo_MageTurn_m2A145DEADE234FEE0FC01E008D932B53DB8F5697 (BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* __this, const RuntimeMethod* method) ;
// System.Void BattleSystemLevelTwo::WarriorTurn()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BattleSystemLevelTwo_WarriorTurn_m42C4EAC75C58721BE23FE45F5FF85CA824BBF15D (BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* __this, const RuntimeMethod* method) ;
// System.Void BattleSystemLevelTwo::ThiefTurn()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BattleSystemLevelTwo_ThiefTurn_m793D27599B01C07D608A62F73339AE9F060B4F71 (BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* __this, const RuntimeMethod* method) ;
// System.Void BattleHUD::SetHUD(Unit)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BattleHUD_SetHUD_mE9EA33016DF965EC276136DBB7D260D13D6C31DC (BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* __this, Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* ___0_unit, const RuntimeMethod* method) ;
// System.Void BattleSystemLevelTwo/<EnemyTurn>d__80::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CEnemyTurnU3Ed__80__ctor_m1F4D9DC61CD80A59CCDF271606202E091D9946FF (U3CEnemyTurnU3Ed__80_tC4C046007455360A14EF7E48933211CAE7986717* __this, int32_t ___0_U3CU3E1__state, const RuntimeMethod* method) ;
// System.Void BattleSystemLevelTwo::UpgradeCharacters()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BattleSystemLevelTwo_UpgradeCharacters_m69C797DE856AE1001A3E029873E531464F285BF3 (BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* __this, const RuntimeMethod* method) ;
// UnityEngine.GameObject UnityEngine.GameObject::get_gameObject()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* GameObject_get_gameObject_m0878015B8CF7F5D432B583C187725810D27B57DC (GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* __this, const RuntimeMethod* method) ;
// System.Void BattleSystemLevelTwo/<PlayerAttack>d__86::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPlayerAttackU3Ed__86__ctor_mC46F744BE42F1BBAF738768C104025F178770845 (U3CPlayerAttackU3Ed__86_t878B3C0F471FC7AB3120BB4FF9CD04816080E367* __this, int32_t ___0_U3CU3E1__state, const RuntimeMethod* method) ;
// System.Void BattleSystemLevelTwo/<PlayerHeal>d__87::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPlayerHealU3Ed__87__ctor_mD3FD647A0D3AF69E677C58FE5752C50D584E3AAB (U3CPlayerHealU3Ed__87_t7D0683AA07391A60BBD2C7E2064952EE78759605* __this, int32_t ___0_U3CU3E1__state, const RuntimeMethod* method) ;
// System.Void BattleSystemLevelTwo/<PlayerBlock>d__88::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPlayerBlockU3Ed__88__ctor_m3EC2DC2F3F9BF9EE0825A2465323DF447D9BBCA5 (U3CPlayerBlockU3Ed__88_tE47B8D66DA9BC06904203413EFB6C1CFCD503CB4* __this, int32_t ___0_U3CU3E1__state, const RuntimeMethod* method) ;
// System.Void BattleSystemLevelTwo/<PlayerVanish>d__89::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPlayerVanishU3Ed__89__ctor_m46B166802B40EDA88B233B5B768C81C68A76C3DE (U3CPlayerVanishU3Ed__89_t293FE7DBD95D87F647EE5CA0E7135B91163A1253* __this, int32_t ___0_U3CU3E1__state, const RuntimeMethod* method) ;
// System.Collections.IEnumerator BattleSystemLevelTwo::PlayerHeal()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* BattleSystemLevelTwo_PlayerHeal_m8532B21E39813D8AE3D8FB363228F3E22EABF499 (BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* __this, const RuntimeMethod* method) ;
// System.Collections.IEnumerator BattleSystemLevelTwo::PlayerBlock()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* BattleSystemLevelTwo_PlayerBlock_mB53DE2E12B0A7EFD1D8492E4139A338A1F8F6671 (BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* __this, const RuntimeMethod* method) ;
// System.Collections.IEnumerator BattleSystemLevelTwo::PlayerVanish()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* BattleSystemLevelTwo_PlayerVanish_m6FFAC42AE2371E22ABD16722F1745F5984599493 (BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* __this, const RuntimeMethod* method) ;
// UnityEngine.SceneManagement.Scene UnityEngine.SceneManagement.SceneManager::GetActiveScene()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Scene_tA1DC762B79745EB5140F054C884855B922318356 SceneManager_GetActiveScene_m0B320EC4302F51A71495D1CCD1A0FF9C2ED1FDC8 (const RuntimeMethod* method) ;
// System.Int32 UnityEngine.SceneManagement.Scene::get_buildIndex()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Scene_get_buildIndex_m82B6E0C96C85C952B7A2D794DB73CDA99AA9A57E (Scene_tA1DC762B79745EB5140F054C884855B922318356* __this, const RuntimeMethod* method) ;
// System.Void UnityEngine.SceneManagement.SceneManager::LoadScene(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SceneManager_LoadScene_m0957E62F2A0A0243C79394E5B74E8EFA86BE5ED1 (int32_t ___0_sceneBuildIndex, const RuntimeMethod* method) ;
// UnityEngine.LayerMask UnityEngine.LayerMask::op_Implicit(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR LayerMask_t97CB6BDADEDC3D6423C7BCFEA7F86DA2EC6241DB LayerMask_op_Implicit_m01C8996A2CB2085328B9C33539C43139660D8222 (int32_t ___0_intVal, const RuntimeMethod* method) ;
// System.Void UnityEngine.Vector3::.ctor(System.Single,System.Single,System.Single)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Vector3__ctor_m376936E6B999EF1ECBE57D990A386303E2283DE0_inline (Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2* __this, float ___0_x, float ___1_y, float ___2_z, const RuntimeMethod* method) ;
// System.Void BattleSystemBase::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BattleSystemBase__ctor_m5346AB9C7A850143E48AB96BFCD79CB2BCD8046C (BattleSystemBase_tBAC5B74DAF035DDE8DCEDF28A5D0D1B2A23D2E08* __this, const RuntimeMethod* method) ;
// T UnityEngine.Object::Instantiate<UnityEngine.GameObject>(T,UnityEngine.Transform)
inline GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* Object_Instantiate_TisGameObject_t76FEDD663AB33C991A9C9A23129337651094216F_m58C654F1134533E29502629CA67645682B404811 (GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___0_original, Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* ___1_parent, const RuntimeMethod* method)
{
	return ((  GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* (*) (GameObject_t76FEDD663AB33C991A9C9A23129337651094216F*, Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1*, const RuntimeMethod*))Object_Instantiate_TisRuntimeObject_m75BF3B0A3747B60491845FA41612FE7F795F0A59_gshared)(___0_original, ___1_parent, method);
}
// T UnityEngine.GameObject::GetComponent<Unit>()
inline Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* GameObject_GetComponent_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_m591861E25547FC556BBAB6E97DF3D27DF07D6E09 (GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* __this, const RuntimeMethod* method)
{
	return ((  Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* (*) (GameObject_t76FEDD663AB33C991A9C9A23129337651094216F*, const RuntimeMethod*))GameObject_GetComponent_TisRuntimeObject_m6EAED4AA356F0F48288F67899E5958792395563B_gshared)(__this, method);
}
// T UnityEngine.GameObject::GetComponentInChildren<UnityEngine.Animator>()
inline Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* GameObject_GetComponentInChildren_TisAnimator_t8A52E42AE54F76681838FE9E632683EF3952E883_m1E9AD091F9C98BEFECEB48E77CEB2BDE8ABA369B (GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* __this, const RuntimeMethod* method)
{
	return ((  Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* (*) (GameObject_t76FEDD663AB33C991A9C9A23129337651094216F*, const RuntimeMethod*))GameObject_GetComponentInChildren_TisRuntimeObject_mED181B37054A10395CA356010754C7DFC685893C_gshared)(__this, method);
}
// System.Void BattleSystemLevelTwo::EnsureCollider(UnityEngine.GameObject)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BattleSystemLevelTwo_EnsureCollider_m95212A9DB5910EBF48F1B6B6AAD6A10AEB4CDE09 (BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* __this, GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___0_go, const RuntimeMethod* method) ;
// System.Void UnityEngine.Transform::set_localPosition(UnityEngine.Vector3)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Transform_set_localPosition_mDE1C997F7D79C0885210B7732B4BA50EE7D73134 (Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* __this, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___0_value, const RuntimeMethod* method) ;
// UnityEngine.Quaternion UnityEngine.Quaternion::get_identity()
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974 Quaternion_get_identity_m7E701AE095ED10FD5EA0B50ABCFDE2EEFF2173A5_inline (const RuntimeMethod* method) ;
// System.Void UnityEngine.Transform::set_localRotation(UnityEngine.Quaternion)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Transform_set_localRotation_mAB4A011D134BA58AB780BECC0025CA65F16185FA (Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* __this, Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974 ___0_value, const RuntimeMethod* method) ;
// T UnityEngine.GameObject::GetComponent<BattleHUD>()
inline BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* GameObject_GetComponent_TisBattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8_m71E8A2F7E323332AE6151ABD5A21922402E51D3E (GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* __this, const RuntimeMethod* method)
{
	return ((  BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* (*) (GameObject_t76FEDD663AB33C991A9C9A23129337651094216F*, const RuntimeMethod*))GameObject_GetComponent_TisRuntimeObject_m6EAED4AA356F0F48288F67899E5958792395563B_gshared)(__this, method);
}
// System.Void BattleSystemLevelTwo::PlayerTurn()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BattleSystemLevelTwo_PlayerTurn_mBD8FDCD2007B0D6F796ACBE7CEFF93D3597FB981 (BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* __this, const RuntimeMethod* method) ;
// System.Void BattleSystemLevelTwo/<>c::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CU3Ec__ctor_m7DF90289B0542EB1B017A0D3943DD4713466AE9E (U3CU3Ec_tDE100785FB144C1C57D4DC8ACDC51286A007196D* __this, const RuntimeMethod* method) ;
// System.Single UnityEngine.RaycastHit::get_distance()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR float RaycastHit_get_distance_m035194B0E9BB6229259CFC43B095A9C8E5011C78 (RaycastHit_t6F30BD0B38B56401CA833A1B87BD74F2ACD2F2B5* __this, const RuntimeMethod* method) ;
// System.Int32 System.Single::CompareTo(System.Single)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Single_CompareTo_m06F7868162EB392D3E99103D1A0BD27463C9E66F (float* __this, float ___0_value, const RuntimeMethod* method) ;
// System.Int32 UnityEngine.Random::Range(System.Int32,System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Random_Range_m6763D9767F033357F88B6637F048F4ACA4123B68 (int32_t ___0_minInclusive, int32_t ___1_maxExclusive, const RuntimeMethod* method) ;
// System.Void BattleSystemLevelTwo::EndBattle()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BattleSystemLevelTwo_EndBattle_mAA87EF9E547835E56DDBDA653CCAD5E9BE5D7DB0 (BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* __this, const RuntimeMethod* method) ;
// System.Collections.IEnumerator BattleSystemLevelTwo::EnemyTurn()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* BattleSystemLevelTwo_EnemyTurn_mB746B21A7B72107D67447D6C7FA54F2302FA497C (BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* __this, const RuntimeMethod* method) ;
// System.Void UnityEngine.Application::Quit()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Application_Quit_mE304382DB9A6455C2A474C8F364C7387F37E9281 (const RuntimeMethod* method) ;
// System.String UnityEngine.SceneManagement.Scene::get_name()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Scene_get_name_m3C818DFA663E159274DAD823B780C7616C5E2A8C (Scene_tA1DC762B79745EB5140F054C884855B922318356* __this, const RuntimeMethod* method) ;
// System.Void UnityEngine.SceneManagement.SceneManager::LoadScene(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SceneManager_LoadScene_mBB3DBC1601A21F8F4E8A5D68FED30EA9412F218E (String_t* ___0_sceneName, const RuntimeMethod* method) ;
// System.Void UnityEngine.MonoBehaviour::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void MonoBehaviour__ctor_m592DB0105CA0BC97AA1C5F4AD27B12D68A3B7C1E (MonoBehaviour_t532A11E69716D348D8AA7F854AFCBFCB8AD17F71* __this, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.Queue`1<System.String>::.ctor()
inline void Queue_1__ctor_mDDCE4EE6A52F7D218F7DD54BDA1F1649606C70AE (Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31* __this, const RuntimeMethod* method)
{
	((  void (*) (Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31*, const RuntimeMethod*))Queue_1__ctor_m6E2A5A8173E0CC524496D5155C737DF8FD10D0EB_gshared)(__this, method);
}
// System.Void System.Collections.Generic.Queue`1<System.String>::Clear()
inline void Queue_1_Clear_m2940241A954390D7F98892868E94AB370C13EF25 (Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31* __this, const RuntimeMethod* method)
{
	((  void (*) (Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31*, const RuntimeMethod*))Queue_1_Clear_m70861E24CF43ECFF3BC5C2AD4EE55963D54D8711_gshared)(__this, method);
}
// System.Void System.Collections.Generic.Queue`1<System.String>::Enqueue(T)
inline void Queue_1_Enqueue_mE91EF674187E035F117B16FDF3B5F0815BD67832 (Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31* __this, String_t* ___0_item, const RuntimeMethod* method)
{
	((  void (*) (Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31*, String_t*, const RuntimeMethod*))Queue_1_Enqueue_m5CB8CF3906F1289F92036F0973EC5BE3450402EF_gshared)(__this, ___0_item, method);
}
// System.Void DialogManager::DisplayNextSentence()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void DialogManager_DisplayNextSentence_m70AE509AE36DF80305197257C3D750809BDCC599 (DialogManager_t6D984B69C559D3E0A330C2C1A2F6B3E982DD78C2* __this, const RuntimeMethod* method) ;
// System.Int32 System.Collections.Generic.Queue`1<System.String>::get_Count()
inline int32_t Queue_1_get_Count_m4764E86DDE9F43FD517EF8675D1240B9B4A41B5D_inline (Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31* __this, const RuntimeMethod* method)
{
	return ((  int32_t (*) (Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31*, const RuntimeMethod*))Queue_1_get_Count_m1768ADA9855B7CDA14C9C42E098A287F1A39C3A2_gshared_inline)(__this, method);
}
// System.Void DialogManager::EndDialogue()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void DialogManager_EndDialogue_m346A0CE2730BEB6240DF89415BF90F9C295C4F5C (DialogManager_t6D984B69C559D3E0A330C2C1A2F6B3E982DD78C2* __this, const RuntimeMethod* method) ;
// T System.Collections.Generic.Queue`1<System.String>::Dequeue()
inline String_t* Queue_1_Dequeue_mD1CC66D4AA0E4AA615FBD01B897BCB42EE89E9DB (Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31* __this, const RuntimeMethod* method)
{
	return ((  String_t* (*) (Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31*, const RuntimeMethod*))Queue_1_Dequeue_m86B243DF9EC238316EC3D27DF3E0AB8DB0987E84_gshared)(__this, method);
}
// System.Void UnityEngine.MonoBehaviour::StopAllCoroutines()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void MonoBehaviour_StopAllCoroutines_m872033451D42013A99867D09337490017E9ED318 (MonoBehaviour_t532A11E69716D348D8AA7F854AFCBFCB8AD17F71* __this, const RuntimeMethod* method) ;
// System.Collections.IEnumerator DialogManager::TypeSentence(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* DialogManager_TypeSentence_mF91F0B81FD1880573A0304513147732947B12CC6 (DialogManager_t6D984B69C559D3E0A330C2C1A2F6B3E982DD78C2* __this, String_t* ___0_sentence, const RuntimeMethod* method) ;
// System.Void DialogManager/<TypeSentence>d__8::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CTypeSentenceU3Ed__8__ctor_m879DFDFA7C15268057B0F5065DB7B45D1C05366C (U3CTypeSentenceU3Ed__8_tB62C81CE9C616C4F278C43F92E041ED4AE35D408* __this, int32_t ___0_U3CU3E1__state, const RuntimeMethod* method) ;
// System.Char[] System.String::ToCharArray()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB* String_ToCharArray_m0699A92AA3E744229EF29CB9D943C47DF4FE5B46 (String_t* __this, const RuntimeMethod* method) ;
// System.String System.Char::ToString()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Char_ToString_m2A308731F9577C06AF3C0901234E2EAC8327410C (Il2CppChar* __this, const RuntimeMethod* method) ;
// T UnityEngine.Object::FindObjectOfType<DialogManager>()
inline DialogManager_t6D984B69C559D3E0A330C2C1A2F6B3E982DD78C2* Object_FindObjectOfType_TisDialogManager_t6D984B69C559D3E0A330C2C1A2F6B3E982DD78C2_mCBDAB672FB30D01A2D8AA1349250BB2C5C051FA3 (const RuntimeMethod* method)
{
	return ((  DialogManager_t6D984B69C559D3E0A330C2C1A2F6B3E982DD78C2* (*) (const RuntimeMethod*))Object_FindObjectOfType_TisRuntimeObject_m02DFBF011F3B59F777A5E521DB2A116DD496E968_gshared)(method);
}
// System.Void DialogManager::StartDialogue(Dialog)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void DialogManager_StartDialogue_m5873826E45C3A54E0B55FB971D4908BE2C7DC959 (DialogManager_t6D984B69C559D3E0A330C2C1A2F6B3E982DD78C2* __this, Dialog_t1A3474C8E604C61E022BDF82747C68A6C1E11972* ___0_dialog, const RuntimeMethod* method) ;
// UnityEngine.Transform UnityEngine.Transform::get_parent()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* Transform_get_parent_m65354E28A4C94EC00EBCF03532F7B0718380791E (Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* __this, const RuntimeMethod* method) ;
// UnityEngine.Vector3 UnityEngine.Transform::TransformPoint(UnityEngine.Vector3)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 Transform_TransformPoint_m05BFF013DB830D7BFE44A007703694AE1062EE44 (Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* __this, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___0_position, const RuntimeMethod* method) ;
// System.Void UnityEngine.Transform::set_position(UnityEngine.Vector3)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Transform_set_position_mA1A817124BB41B685043DED2A9BA48CDF37C4156 (Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* __this, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___0_value, const RuntimeMethod* method) ;
// T UnityEngine.Object::FindObjectOfType<BattleSystem>()
inline BattleSystem_tEF96B3044F130CEE6E59A520249EA106B0BD25B0* Object_FindObjectOfType_TisBattleSystem_tEF96B3044F130CEE6E59A520249EA106B0BD25B0_mC9B0CA53D9FB1403CEFC6BA3141A34C53DCF5153 (const RuntimeMethod* method)
{
	return ((  BattleSystem_tEF96B3044F130CEE6E59A520249EA106B0BD25B0* (*) (const RuntimeMethod*))Object_FindObjectOfType_TisRuntimeObject_m02DFBF011F3B59F777A5E521DB2A116DD496E968_gshared)(method);
}
// System.Void UnityEngine.Debug::LogWarning(System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Debug_LogWarning_m33EF1B897E0C7C6FF538989610BFAFFEF4628CA9 (RuntimeObject* ___0_message, const RuntimeMethod* method) ;
// System.Void MarkerInteraction::HandlePointer(UnityEngine.Vector2)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void MarkerInteraction_HandlePointer_mB5F55A3A46396F1B6AB567A84001402B8126B4DE (MarkerInteraction_t849F403E88E1624E8DD39A8B107E240987C591D2* __this, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___0_screenPos, const RuntimeMethod* method) ;
// UnityEngine.Vector3 UnityEngine.Ray::get_origin()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 Ray_get_origin_m97604A8F180316A410DCD77B7D74D04522FA1BA6 (Ray_t2B1742D7958DC05BDC3EFC7461D3593E1430DC00* __this, const RuntimeMethod* method) ;
// UnityEngine.Vector3 UnityEngine.Ray::get_direction()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 Ray_get_direction_m21C2D22D3BD4A683BD4DC191AB22DD05F5EC2086 (Ray_t2B1742D7958DC05BDC3EFC7461D3593E1430DC00* __this, const RuntimeMethod* method) ;
// UnityEngine.Vector3 UnityEngine.Vector3::op_Multiply(UnityEngine.Vector3,System.Single)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 Vector3_op_Multiply_m87BA7C578F96C8E49BB07088DAAC4649F83B0353_inline (Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___0_a, float ___1_d, const RuntimeMethod* method) ;
// UnityEngine.Color UnityEngine.Color::get_cyan()
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Color_tD001788D726C3A7F1379BEED0260B9591F440C1F Color_get_cyan_m182A29E7475C0A98ACC03E1CF5252BAB83F0BA31_inline (const RuntimeMethod* method) ;
// System.Void UnityEngine.Debug::DrawRay(UnityEngine.Vector3,UnityEngine.Vector3,UnityEngine.Color,System.Single)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Debug_DrawRay_m138E5FEDB690CF8433B7B7B3446B841DEAE76370 (Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___0_start, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___1_dir, Color_tD001788D726C3A7F1379BEED0260B9591F440C1F ___2_color, float ___3_duration, const RuntimeMethod* method) ;
// System.String System.String::Concat(System.String[])
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* String_Concat_m647EBF831F54B6DF7D5AFA5FD012CF4EE7571B6A (StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248* ___0_values, const RuntimeMethod* method) ;
// System.Void MarkerInteraction/<>c::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CU3Ec__ctor_m8928DD5B60B9F842E41470DFB6CC36579BEDE060 (U3CU3Ec_t5401E5CCEBA4CFC4CE14CF49AF0F5DE92E1A55C2* __this, const RuntimeMethod* method) ;
// System.Void TrainingDialogManager::DisplayNextSentence()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingDialogManager_DisplayNextSentence_mDB81E7E74DACD93451CC8D79211062D759FC9DA8 (TrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC* __this, const RuntimeMethod* method) ;
// System.Void TrainingDialogManager::EndDialogue()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingDialogManager_EndDialogue_m84E07F1391CCA9AF7952B896814D4FC45B789CD1 (TrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC* __this, const RuntimeMethod* method) ;
// System.Collections.IEnumerator TrainingDialogManager::TypeSentence(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* TrainingDialogManager_TypeSentence_m9828EE7C3D413EE17D670284E1E30A8E4D7CEA8E (TrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC* __this, String_t* ___0_sentence, const RuntimeMethod* method) ;
// System.Void TrainingDialogManager/<TypeSentence>d__10::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CTypeSentenceU3Ed__10__ctor_m44375F131E7044EAF1FC0E57526BF42210A21E99 (U3CTypeSentenceU3Ed__10_t304F0EBD712B21800BBF86BDCB963B0D69B63170* __this, int32_t ___0_U3CU3E1__state, const RuntimeMethod* method) ;
// T UnityEngine.Object::FindObjectOfType<TrainingDialogManager>()
inline TrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC* Object_FindObjectOfType_TisTrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC_m9DB0D2725B3557294BD88D6D1AFDE4DDC9807EDF (const RuntimeMethod* method)
{
	return ((  TrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC* (*) (const RuntimeMethod*))Object_FindObjectOfType_TisRuntimeObject_m02DFBF011F3B59F777A5E521DB2A116DD496E968_gshared)(method);
}
// System.Void TrainingDialogManager::StartDialogue(Dialog)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingDialogManager_StartDialogue_m0A0CB6FE886FE77D164B210A5E65005FDDFEB2CA (TrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC* __this, Dialog_t1A3474C8E604C61E022BDF82747C68A6C1E11972* ___0_dialog, const RuntimeMethod* method) ;
// System.Collections.IEnumerator TrainingSystem::SetupBattle()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* TrainingSystem_SetupBattle_m06A6E8912B57DCD1D6061F77639E8FC0746E0090 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) ;
// System.Void TrainingSystem/<SetupBattle>d__64::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CSetupBattleU3Ed__64__ctor_m9B3C848C733C04F656F6A3F15C74FF00C640FCB2 (U3CSetupBattleU3Ed__64_t9E334A9E58EFE16CA1C047EA5078B28542CD55B6* __this, int32_t ___0_U3CU3E1__state, const RuntimeMethod* method) ;
// UnityEngine.Vector3 UnityEngine.Vector3::get_one()
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 Vector3_get_one_mC9B289F1E15C42C597180C9FE6FB492495B51D02_inline (const RuntimeMethod* method) ;
// System.Void UnityEngine.Transform::set_localScale(UnityEngine.Vector3)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Transform_set_localScale_mBA79E811BAF6C47B80FF76414C12B47B3CD03633 (Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* __this, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___0_value, const RuntimeMethod* method) ;
// System.Void UnityEngine.Object::set_name(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Object_set_name_mC79E6DC8FFD72479C90F0C4CC7F42A0FEAF5AE47 (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C* __this, String_t* ___0_value, const RuntimeMethod* method) ;
// T UnityEngine.GameObject::GetComponent<UnityEngine.CanvasGroup>()
inline CanvasGroup_t048C1461B14628CFAEBE6E7353093ADB04EBC094* GameObject_GetComponent_TisCanvasGroup_t048C1461B14628CFAEBE6E7353093ADB04EBC094_m47C7F4214DFAAC752E331A1073AD1B7EA78DB3DD (GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* __this, const RuntimeMethod* method)
{
	return ((  CanvasGroup_t048C1461B14628CFAEBE6E7353093ADB04EBC094* (*) (GameObject_t76FEDD663AB33C991A9C9A23129337651094216F*, const RuntimeMethod*))GameObject_GetComponent_TisRuntimeObject_m6EAED4AA356F0F48288F67899E5958792395563B_gshared)(__this, method);
}
// System.Void UnityEngine.CanvasGroup::set_blocksRaycasts(System.Boolean)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void CanvasGroup_set_blocksRaycasts_m6C17F35782D16AE3FC42FCD1A4D68E1C4A4776E0 (CanvasGroup_t048C1461B14628CFAEBE6E7353093ADB04EBC094* __this, bool ___0_value, const RuntimeMethod* method) ;
// T UnityEngine.GameObject::GetComponent<UnityEngine.UI.GraphicRaycaster>()
inline GraphicRaycaster_t16FC39434AE5B47D3C2993134CDCF7F4AE6A6D7B* GameObject_GetComponent_TisGraphicRaycaster_t16FC39434AE5B47D3C2993134CDCF7F4AE6A6D7B_mF5BD57EC05DD0D0415B4C5BF4846A8F68125BF5D (GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* __this, const RuntimeMethod* method)
{
	return ((  GraphicRaycaster_t16FC39434AE5B47D3C2993134CDCF7F4AE6A6D7B* (*) (GameObject_t76FEDD663AB33C991A9C9A23129337651094216F*, const RuntimeMethod*))GameObject_GetComponent_TisRuntimeObject_m6EAED4AA356F0F48288F67899E5958792395563B_gshared)(__this, method);
}
// System.Void UnityEngine.Behaviour::set_enabled(System.Boolean)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A (Behaviour_t01970CFBBA658497AE30F311C447DB0440BAB7FA* __this, bool ___0_value, const RuntimeMethod* method) ;
// T UnityEngine.GameObject::GetComponentInChildren<UnityEngine.CanvasGroup>()
inline CanvasGroup_t048C1461B14628CFAEBE6E7353093ADB04EBC094* GameObject_GetComponentInChildren_TisCanvasGroup_t048C1461B14628CFAEBE6E7353093ADB04EBC094_m289344D1AAD672ECEB46702207B1C787A49229A0 (GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* __this, const RuntimeMethod* method)
{
	return ((  CanvasGroup_t048C1461B14628CFAEBE6E7353093ADB04EBC094* (*) (GameObject_t76FEDD663AB33C991A9C9A23129337651094216F*, const RuntimeMethod*))GameObject_GetComponentInChildren_TisRuntimeObject_mED181B37054A10395CA356010754C7DFC685893C_gshared)(__this, method);
}
// System.Void TrainingSystem::HandlePointer(UnityEngine.Vector2)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingSystem_HandlePointer_mE842E7D14812AE5C17743C4EBD099CE82BDE3996 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___0_screenPos, const RuntimeMethod* method) ;
// System.Void TrainingSystem::FaceHUDToCamera(UnityEngine.GameObject,UnityEngine.Camera)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingSystem_FaceHUDToCamera_m8928382A46DB0DD43FE22967539C4C9ABA5C1980 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___0_hudGO, Camera_tA92CC927D7439999BC82DBEDC0AA45B470F9E184* ___1_cam, const RuntimeMethod* method) ;
// UnityEngine.RaycastHit[] UnityEngine.Physics::RaycastAll(UnityEngine.Ray,System.Single)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RaycastHitU5BU5D_t008B8309DE422FE7567068D743D68054D5EBF1A8* Physics_RaycastAll_m1BBD4E474814BEC9B52B015081A256AE2FE00468 (Ray_t2B1742D7958DC05BDC3EFC7461D3593E1430DC00 ___0_ray, float ___1_maxDistance, const RuntimeMethod* method) ;
// System.Void TrainingSystem::SelectMageByTap()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingSystem_SelectMageByTap_m2B68FD8715CC90FC5638E9D8FDB335F11C5ED03C (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) ;
// System.Void TrainingSystem::SelectWarriorByTap()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingSystem_SelectWarriorByTap_m5045DF79182FD53094D24A6F116545C2E94F6486 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) ;
// System.Void TrainingSystem::SelectThiefByTap()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingSystem_SelectThiefByTap_m68E0C0AC7AF8BF1817DEA5548DC13CB56048FEA6 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) ;
// System.Collections.IEnumerator TrainingSystem::PlayerAttack()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* TrainingSystem_PlayerAttack_mF75B9D84D605145E2AAB65125FE1841E63EF2FD7 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) ;
// System.Void TrainingSystem::MageTurn()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingSystem_MageTurn_mEB2421148434E5426C298C48BC4663B16FDA4E88 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) ;
// System.Void TrainingSystem::WarriorTurn()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingSystem_WarriorTurn_mD4DE29358B294F7D6E23872556E8CCB26B0DF1E0 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) ;
// System.Void TrainingSystem::ThiefTurn()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingSystem_ThiefTurn_m29E80D6A37E0FEE42B3B2E530F5BD5A9F3A6BEDC (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) ;
// System.Void TrainingSystem/<EnemyTurn>d__74::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CEnemyTurnU3Ed__74__ctor_mA41F86643C60D53BA0BC36C761EB571D77CEC250 (U3CEnemyTurnU3Ed__74_tE76B419612FD83220CEED596987F89ABB2A3BA80* __this, int32_t ___0_U3CU3E1__state, const RuntimeMethod* method) ;
// System.Void UnityEngine.UI.Selectable::set_interactable(System.Boolean)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Selectable_set_interactable_m8DD581C1AD99B2EFA8B3EE9AF69EDDF26688B492 (Selectable_t3251808068A17B8E92FB33590A4C2FA66D456712* __this, bool ___0_value, const RuntimeMethod* method) ;
// System.Void TrainingSystem/<PlayerAttack>d__80::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPlayerAttackU3Ed__80__ctor_mF33AF1346B5E97A370795A9060B7787949868EF6 (U3CPlayerAttackU3Ed__80_tB15EBAC6686AB81AB3E86850776FFEAEB09785C8* __this, int32_t ___0_U3CU3E1__state, const RuntimeMethod* method) ;
// System.Void TrainingSystem/<PlayerHeal>d__81::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPlayerHealU3Ed__81__ctor_m17BB18A1C048476FDE98EC49E70FFAEF019C5126 (U3CPlayerHealU3Ed__81_tAB34BEEE3C709843F3DB4FCE9B64A33578788D6B* __this, int32_t ___0_U3CU3E1__state, const RuntimeMethod* method) ;
// System.Void TrainingSystem/<PlayerBlock>d__82::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPlayerBlockU3Ed__82__ctor_m5877810235EBF6CB714EE94B04AEF88CACF1F2CB (U3CPlayerBlockU3Ed__82_t279A64AD611F4F950FB50BBC8EA36EE29682646F* __this, int32_t ___0_U3CU3E1__state, const RuntimeMethod* method) ;
// System.Void TrainingSystem/<PlayerVanish>d__83::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPlayerVanishU3Ed__83__ctor_mBAF243F79C11770DE609110C25B643DD2DCB5990 (U3CPlayerVanishU3Ed__83_t1815C43894359D35F76DFFF4F9231C172810E7ED* __this, int32_t ___0_U3CU3E1__state, const RuntimeMethod* method) ;
// System.Collections.IEnumerator TrainingSystem::PlayerHeal()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* TrainingSystem_PlayerHeal_mD740399BBCD2C25DA7482BF298B50B1EB6340784 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) ;
// System.Collections.IEnumerator TrainingSystem::PlayerBlock()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* TrainingSystem_PlayerBlock_mFCF8088B558544F35B0A265C180CEB437BBF6753 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) ;
// System.Collections.IEnumerator TrainingSystem::PlayerVanish()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* TrainingSystem_PlayerVanish_m46B5D63DC0445320CD703E9873845D62331FCDD5 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) ;
// System.Void TrainingSystem::EnsureCollider(UnityEngine.GameObject)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingSystem_EnsureCollider_mBA059417BB186C53234DA01DED2DC90476A3FF03 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___0_go, const RuntimeMethod* method) ;
// BattleHUD TrainingSystem::InstantiateWorldHUD(UnityEngine.GameObject,Unit,UnityEngine.GameObject&)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* TrainingSystem_InstantiateWorldHUD_mC57B4EFCF63A17835944DEC3EEE132872D364D55 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___0_parent, Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* ___1_unit, GameObject_t76FEDD663AB33C991A9C9A23129337651094216F** ___2_hudGoOut, const RuntimeMethod* method) ;
// System.Void TrainingSystem::PlayerTurn()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingSystem_PlayerTurn_m61D04CBAFAF1AD8FB483C9DF20223D794850E3B4 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) ;
// System.Void UnityEngine.Color::.ctor(System.Single,System.Single,System.Single,System.Single)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Color__ctor_m3786F0D6E510D9CFA544523A955870BD2A514C8C_inline (Color_tD001788D726C3A7F1379BEED0260B9591F440C1F* __this, float ___0_r, float ___1_g, float ___2_b, float ___3_a, const RuntimeMethod* method) ;
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void BattleSystemLevelThree/<EnemyTurn>d__54::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CEnemyTurnU3Ed__54__ctor_mAF1010B7DF78E6F5B39C2457A0E3A2220408B340 (U3CEnemyTurnU3Ed__54_tAFDA563F8F730E936FB2942494A2FA508C5638C6* __this, int32_t ___0_U3CU3E1__state, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		int32_t L_0 = ___0_U3CU3E1__state;
		__this->___U3CU3E1__state_0 = L_0;
		return;
	}
}
// System.Void BattleSystemLevelThree/<EnemyTurn>d__54::System.IDisposable.Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CEnemyTurnU3Ed__54_System_IDisposable_Dispose_m1AA0D712E8A8083D567BBE05FED3E15BF7B60294 (U3CEnemyTurnU3Ed__54_tAFDA563F8F730E936FB2942494A2FA508C5638C6* __this, const RuntimeMethod* method) 
{
	{
		return;
	}
}
// System.Boolean BattleSystemLevelThree/<EnemyTurn>d__54::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CEnemyTurnU3Ed__54_MoveNext_m74B4CBB3CD306D2B0E3E4DA64626E4D56E3A2F62 (U3CEnemyTurnU3Ed__54_tAFDA563F8F730E936FB2942494A2FA508C5638C6* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral662A53F1C90B773F155FE55D548FB8EAA36A4FCD);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralFCD3D796684E3812D7BAF632B07E38A6B4337733);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	bool V_1 = false;
	bool V_2 = false;
	bool V_3 = false;
	bool V_4 = false;
	bool V_5 = false;
	bool V_6 = false;
	bool V_7 = false;
	bool V_8 = false;
	bool V_9 = false;
	int32_t G_B12_0 = 0;
	{
		int32_t L_0 = __this->___U3CU3E1__state_0;
		V_0 = L_0;
		int32_t L_1 = V_0;
		switch (L_1)
		{
			case 0:
			{
				goto IL_001b;
			}
			case 1:
			{
				goto IL_001d;
			}
			case 2:
			{
				goto IL_001f;
			}
		}
	}
	{
		goto IL_0024;
	}

IL_001b:
	{
		goto IL_0026;
	}

IL_001d:
	{
		goto IL_0072;
	}

IL_001f:
	{
		goto IL_026c;
	}

IL_0024:
	{
		return (bool)0;
	}

IL_0026:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// dialogueWindow.text = boss.unitName + " ???????!";
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_2 = __this->___U3CU3E4__this_2;
		NullCheck(L_2);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_3 = L_2->___dialogueWindow_30;
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_4 = __this->___U3CU3E4__this_2;
		NullCheck(L_4);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_5 = L_4->___boss_28;
		NullCheck(L_5);
		String_t* L_6 = L_5->___unitName_4;
		String_t* L_7;
		L_7 = String_Concat_m9E3155FB84015C823606188F53B47CB44C444991(L_6, _stringLiteral662A53F1C90B773F155FE55D548FB8EAA36A4FCD, NULL);
		NullCheck(L_3);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_3, L_7);
		// yield return new WaitForSeconds(1f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_8 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_8);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_8, (1.0f), NULL);
		__this->___U3CU3E2__current_1 = L_8;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_8);
		__this->___U3CU3E1__state_0 = 1;
		return (bool)1;
	}

IL_0072:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// if (bossAnimator != null) bossAnimator.SetBool("isAttacking", value: true);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_9 = __this->___U3CU3E4__this_2;
		NullCheck(L_9);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_10 = L_9->___bossAnimator_15;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_11;
		L_11 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_10, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_1 = L_11;
		bool L_12 = V_1;
		if (!L_12)
		{
			goto IL_00a5;
		}
	}
	{
		// if (bossAnimator != null) bossAnimator.SetBool("isAttacking", value: true);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_13 = __this->___U3CU3E4__this_2;
		NullCheck(L_13);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_14 = L_13->___bossAnimator_15;
		NullCheck(L_14);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_14, _stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A, (bool)1, NULL);
	}

IL_00a5:
	{
		// FindObjectOfType<AudioManager>().Play("BossAttack");
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* L_15;
		L_15 = Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473(Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473_RuntimeMethod_var);
		NullCheck(L_15);
		AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F(L_15, _stringLiteralFCD3D796684E3812D7BAF632B07E38A6B4337733, NULL);
		// bool isDead = mage.TakeDamage(boss.damage);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_16 = __this->___U3CU3E4__this_2;
		NullCheck(L_16);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_17 = L_16->___mage_26;
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_18 = __this->___U3CU3E4__this_2;
		NullCheck(L_18);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_19 = L_18->___boss_28;
		NullCheck(L_19);
		int32_t L_20 = L_19->___damage_6;
		NullCheck(L_17);
		bool L_21;
		L_21 = Unit_TakeDamage_m99EFCF84AB7D844ED68771518824EDF85F984615(L_17, L_20, NULL);
		__this->___U3CisDeadU3E5__3_5 = L_21;
		// if (IsLevelUp.isWarriorUp == 1 && warriorProtection > 0)
		int32_t L_22 = ((IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_StaticFields*)il2cpp_codegen_static_fields_for(IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_il2cpp_TypeInfo_var))->___isWarriorUp_1;
		if ((!(((uint32_t)L_22) == ((uint32_t)1))))
		{
			goto IL_00f3;
		}
	}
	{
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_23 = __this->___U3CU3E4__this_2;
		NullCheck(L_23);
		int32_t L_24 = L_23->___warriorProtection_35;
		G_B12_0 = ((((int32_t)L_24) > ((int32_t)0))? 1 : 0);
		goto IL_00f4;
	}

IL_00f3:
	{
		G_B12_0 = 0;
	}

IL_00f4:
	{
		V_2 = (bool)G_B12_0;
		bool L_25 = V_2;
		if (!L_25)
		{
			goto IL_0124;
		}
	}
	{
		// isDed = warrior.WarriorDamage(boss.damage * 0);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_26 = __this->___U3CU3E4__this_2;
		NullCheck(L_26);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_27 = L_26->___warrior_27;
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_28 = __this->___U3CU3E4__this_2;
		NullCheck(L_28);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_29 = L_28->___boss_28;
		NullCheck(L_29);
		int32_t L_30 = L_29->___damage_6;
		NullCheck(L_27);
		bool L_31;
		L_31 = Unit_WarriorDamage_m7C6F78B508EBDD027A57B31F26E25628863CDE99(L_27, 0, NULL);
		__this->___U3CisDedU3E5__1_3 = L_31;
		goto IL_0188;
	}

IL_0124:
	{
		// else if (warriorProtection > 0)
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_32 = __this->___U3CU3E4__this_2;
		NullCheck(L_32);
		int32_t L_33 = L_32->___warriorProtection_35;
		V_3 = (bool)((((int32_t)L_33) > ((int32_t)0))? 1 : 0);
		bool L_34 = V_3;
		if (!L_34)
		{
			goto IL_0160;
		}
	}
	{
		// isDed = warrior.WarriorDamage(boss.damage);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_35 = __this->___U3CU3E4__this_2;
		NullCheck(L_35);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_36 = L_35->___warrior_27;
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_37 = __this->___U3CU3E4__this_2;
		NullCheck(L_37);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_38 = L_37->___boss_28;
		NullCheck(L_38);
		int32_t L_39 = L_38->___damage_6;
		NullCheck(L_36);
		bool L_40;
		L_40 = Unit_WarriorDamage_m7C6F78B508EBDD027A57B31F26E25628863CDE99(L_36, L_39, NULL);
		__this->___U3CisDedU3E5__1_3 = L_40;
		goto IL_0188;
	}

IL_0160:
	{
		// isDed = warrior.TakeDamage(boss.damage);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_41 = __this->___U3CU3E4__this_2;
		NullCheck(L_41);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_42 = L_41->___warrior_27;
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_43 = __this->___U3CU3E4__this_2;
		NullCheck(L_43);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_44 = L_43->___boss_28;
		NullCheck(L_44);
		int32_t L_45 = L_44->___damage_6;
		NullCheck(L_42);
		bool L_46;
		L_46 = Unit_TakeDamage_m99EFCF84AB7D844ED68771518824EDF85F984615(L_42, L_45, NULL);
		__this->___U3CisDedU3E5__1_3 = L_46;
	}

IL_0188:
	{
		// if (thiefVanish > 0)
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_47 = __this->___U3CU3E4__this_2;
		NullCheck(L_47);
		int32_t L_48 = L_47->___thiefVanish_36;
		V_4 = (bool)((((int32_t)L_48) > ((int32_t)0))? 1 : 0);
		bool L_49 = V_4;
		if (!L_49)
		{
			goto IL_01c8;
		}
	}
	{
		// isDd = thief.TakeDamage(boss.damage * 0);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_50 = __this->___U3CU3E4__this_2;
		NullCheck(L_50);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_51 = L_50->___thief_29;
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_52 = __this->___U3CU3E4__this_2;
		NullCheck(L_52);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_53 = L_52->___boss_28;
		NullCheck(L_53);
		int32_t L_54 = L_53->___damage_6;
		NullCheck(L_51);
		bool L_55;
		L_55 = Unit_TakeDamage_m99EFCF84AB7D844ED68771518824EDF85F984615(L_51, 0, NULL);
		__this->___U3CisDdU3E5__2_4 = L_55;
		goto IL_01f0;
	}

IL_01c8:
	{
		// isDd = thief.TakeDamage(boss.damage);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_56 = __this->___U3CU3E4__this_2;
		NullCheck(L_56);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_57 = L_56->___thief_29;
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_58 = __this->___U3CU3E4__this_2;
		NullCheck(L_58);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_59 = L_58->___boss_28;
		NullCheck(L_59);
		int32_t L_60 = L_59->___damage_6;
		NullCheck(L_57);
		bool L_61;
		L_61 = Unit_TakeDamage_m99EFCF84AB7D844ED68771518824EDF85F984615(L_57, L_60, NULL);
		__this->___U3CisDdU3E5__2_4 = L_61;
	}

IL_01f0:
	{
		// MageHUD.SetHP(mage.currentHP);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_62 = __this->___U3CU3E4__this_2;
		NullCheck(L_62);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_63 = L_62->___MageHUD_31;
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_64 = __this->___U3CU3E4__this_2;
		NullCheck(L_64);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_65 = L_64->___mage_26;
		NullCheck(L_65);
		int32_t L_66 = L_65->___currentHP_8;
		NullCheck(L_63);
		BattleHUD_SetHP_m658275E7CE43F5DCEBA68DD4E45173463B17E541(L_63, L_66, NULL);
		// WarriorHUD.SetHP(warrior.currentHP);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_67 = __this->___U3CU3E4__this_2;
		NullCheck(L_67);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_68 = L_67->___WarriorHUD_32;
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_69 = __this->___U3CU3E4__this_2;
		NullCheck(L_69);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_70 = L_69->___warrior_27;
		NullCheck(L_70);
		int32_t L_71 = L_70->___currentHP_8;
		NullCheck(L_68);
		BattleHUD_SetHP_m658275E7CE43F5DCEBA68DD4E45173463B17E541(L_68, L_71, NULL);
		// ThiefHUD.SetHP(thief.currentHP);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_72 = __this->___U3CU3E4__this_2;
		NullCheck(L_72);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_73 = L_72->___ThiefHUD_34;
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_74 = __this->___U3CU3E4__this_2;
		NullCheck(L_74);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_75 = L_74->___thief_29;
		NullCheck(L_75);
		int32_t L_76 = L_75->___currentHP_8;
		NullCheck(L_73);
		BattleHUD_SetHP_m658275E7CE43F5DCEBA68DD4E45173463B17E541(L_73, L_76, NULL);
		// yield return new WaitForSeconds(2.633f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_77 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_77);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_77, (2.6329999f), NULL);
		__this->___U3CU3E2__current_1 = L_77;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_77);
		__this->___U3CU3E1__state_0 = 2;
		return (bool)1;
	}

IL_026c:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// if (bossAnimator != null) bossAnimator.SetBool("isAttacking", value: false);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_78 = __this->___U3CU3E4__this_2;
		NullCheck(L_78);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_79 = L_78->___bossAnimator_15;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_80;
		L_80 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_79, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_5 = L_80;
		bool L_81 = V_5;
		if (!L_81)
		{
			goto IL_02a1;
		}
	}
	{
		// if (bossAnimator != null) bossAnimator.SetBool("isAttacking", value: false);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_82 = __this->___U3CU3E4__this_2;
		NullCheck(L_82);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_83 = L_82->___bossAnimator_15;
		NullCheck(L_83);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_83, _stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A, (bool)0, NULL);
	}

IL_02a1:
	{
		// if (isDead)
		bool L_84 = __this->___U3CisDeadU3E5__3_5;
		V_6 = L_84;
		bool L_85 = V_6;
		if (!L_85)
		{
			goto IL_02c0;
		}
	}
	{
		// Destroy(mageGO);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_86 = __this->___U3CU3E4__this_2;
		NullCheck(L_86);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_87 = L_86->___mageGO_8;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		Object_Destroy_mE97D0A766419A81296E8D4E5C23D01D3FE91ACBB(L_87, NULL);
	}

IL_02c0:
	{
		// if (isDed)
		bool L_88 = __this->___U3CisDedU3E5__1_3;
		V_7 = L_88;
		bool L_89 = V_7;
		if (!L_89)
		{
			goto IL_02df;
		}
	}
	{
		// Destroy(warriorGO);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_90 = __this->___U3CU3E4__this_2;
		NullCheck(L_90);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_91 = L_90->___warriorGO_9;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		Object_Destroy_mE97D0A766419A81296E8D4E5C23D01D3FE91ACBB(L_91, NULL);
	}

IL_02df:
	{
		// if (isDd)
		bool L_92 = __this->___U3CisDdU3E5__2_4;
		V_8 = L_92;
		bool L_93 = V_8;
		if (!L_93)
		{
			goto IL_02fe;
		}
	}
	{
		// Destroy(thiefGO);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_94 = __this->___U3CU3E4__this_2;
		NullCheck(L_94);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_95 = L_94->___thiefGO_10;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		Object_Destroy_mE97D0A766419A81296E8D4E5C23D01D3FE91ACBB(L_95, NULL);
	}

IL_02fe:
	{
		// if (isDead && isDed && isDd)
		bool L_96 = __this->___U3CisDeadU3E5__3_5;
		bool L_97 = __this->___U3CisDedU3E5__1_3;
		bool L_98 = __this->___U3CisDdU3E5__2_4;
		V_9 = (bool)((int32_t)(((int32_t)((int32_t)L_96&(int32_t)L_97))&(int32_t)L_98));
		bool L_99 = V_9;
		if (!L_99)
		{
			goto IL_0334;
		}
	}
	{
		// state = BattleState.LOST;
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_100 = __this->___U3CU3E4__this_2;
		NullCheck(L_100);
		L_100->___state_37 = 7;
		// EndBattle();
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_101 = __this->___U3CU3E4__this_2;
		NullCheck(L_101);
		BattleSystemLevelThree_EndBattle_m51FDD06B992B9AD86D3F6B30633C5DE998F8618F(L_101, NULL);
		goto IL_034e;
	}

IL_0334:
	{
		// state = BattleState.PLAYERTURN;
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_102 = __this->___U3CU3E4__this_2;
		NullCheck(L_102);
		L_102->___state_37 = 1;
		// PlayerTurn();
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_103 = __this->___U3CU3E4__this_2;
		NullCheck(L_103);
		BattleSystemLevelThree_PlayerTurn_m794B98F80790DDAD089F018567BAA4A267FBC8E2(L_103, NULL);
	}

IL_034e:
	{
		// }
		return (bool)0;
	}
}
// System.Object BattleSystemLevelThree/<EnemyTurn>d__54::System.Collections.Generic.IEnumerator<System.Object>.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CEnemyTurnU3Ed__54_System_Collections_Generic_IEnumeratorU3CSystem_ObjectU3E_get_Current_mD4BEC80B58A5154F88B58FDE1EF17F25EFDE0F99 (U3CEnemyTurnU3Ed__54_tAFDA563F8F730E936FB2942494A2FA508C5638C6* __this, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = __this->___U3CU3E2__current_1;
		return L_0;
	}
}
// System.Void BattleSystemLevelThree/<EnemyTurn>d__54::System.Collections.IEnumerator.Reset()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CEnemyTurnU3Ed__54_System_Collections_IEnumerator_Reset_m3C662BF88B285B25465336FB691A3CAB33FC5A39 (U3CEnemyTurnU3Ed__54_tAFDA563F8F730E936FB2942494A2FA508C5638C6* __this, const RuntimeMethod* method) 
{
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&U3CEnemyTurnU3Ed__54_System_Collections_IEnumerator_Reset_m3C662BF88B285B25465336FB691A3CAB33FC5A39_RuntimeMethod_var)));
	}
}
// System.Object BattleSystemLevelThree/<EnemyTurn>d__54::System.Collections.IEnumerator.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CEnemyTurnU3Ed__54_System_Collections_IEnumerator_get_Current_m14789CC9251101C1536F510931DBFA22381EF97B (U3CEnemyTurnU3Ed__54_tAFDA563F8F730E936FB2942494A2FA508C5638C6* __this, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = __this->___U3CU3E2__current_1;
		return L_0;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void BattleSystemLevelThree/<PlayerAttack>d__59::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPlayerAttackU3Ed__59__ctor_m4D74B7A6689155153D0CC6CFDA63B9B74806F2B5 (U3CPlayerAttackU3Ed__59_tB7742577605B5603D4E7E71CED526159DBDCB8C6* __this, int32_t ___0_U3CU3E1__state, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		int32_t L_0 = ___0_U3CU3E1__state;
		__this->___U3CU3E1__state_0 = L_0;
		return;
	}
}
// System.Void BattleSystemLevelThree/<PlayerAttack>d__59::System.IDisposable.Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPlayerAttackU3Ed__59_System_IDisposable_Dispose_m77BB3BF6C5879FA8A1109126A5C3D95828C8D542 (U3CPlayerAttackU3Ed__59_tB7742577605B5603D4E7E71CED526159DBDCB8C6* __this, const RuntimeMethod* method) 
{
	{
		return;
	}
}
// System.Boolean BattleSystemLevelThree/<PlayerAttack>d__59::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CPlayerAttackU3Ed__59_MoveNext_mFF5B34BFE29F4D9755B219D090768E97F0CF465B (U3CPlayerAttackU3Ed__59_tB7742577605B5603D4E7E71CED526159DBDCB8C6* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral594B6E119FE1AA822CBF3A4E8EDFE303440E9F1A);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralBFCE723C606874BA0C838FC32E199583F79860D9);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralCF42F263136626BE4231ADA1BBB9E76026932344);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralCFDA001C9CA6ECAEB4820100D24A3D9C00266F62);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	bool V_1 = false;
	bool V_2 = false;
	bool V_3 = false;
	bool V_4 = false;
	bool V_5 = false;
	bool V_6 = false;
	bool V_7 = false;
	bool V_8 = false;
	bool V_9 = false;
	bool V_10 = false;
	bool V_11 = false;
	bool V_12 = false;
	bool V_13 = false;
	int32_t G_B33_0 = 0;
	{
		int32_t L_0 = __this->___U3CU3E1__state_0;
		V_0 = L_0;
		int32_t L_1 = V_0;
		switch (L_1)
		{
			case 0:
			{
				goto IL_001f;
			}
			case 1:
			{
				goto IL_0021;
			}
			case 2:
			{
				goto IL_0026;
			}
			case 3:
			{
				goto IL_002b;
			}
		}
	}
	{
		goto IL_0030;
	}

IL_001f:
	{
		goto IL_0032;
	}

IL_0021:
	{
		goto IL_0145;
	}

IL_0026:
	{
		goto IL_02e6;
	}

IL_002b:
	{
		goto IL_04d6;
	}

IL_0030:
	{
		return (bool)0;
	}

IL_0032:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// if (state == BattleState.MAGETURN)
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_2 = __this->___U3CU3E4__this_2;
		NullCheck(L_2);
		int32_t L_3 = L_2->___state_37;
		V_1 = (bool)((((int32_t)L_3) == ((int32_t)2))? 1 : 0);
		bool L_4 = V_1;
		if (!L_4)
		{
			goto IL_01d7;
		}
	}
	{
		// bool isDead = boss.TakeDamage(mage.damage);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_5 = __this->___U3CU3E4__this_2;
		NullCheck(L_5);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_6 = L_5->___boss_28;
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_7 = __this->___U3CU3E4__this_2;
		NullCheck(L_7);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_8 = L_7->___mage_26;
		NullCheck(L_8);
		int32_t L_9 = L_8->___damage_6;
		NullCheck(L_6);
		bool L_10;
		L_10 = Unit_TakeDamage_m99EFCF84AB7D844ED68771518824EDF85F984615(L_6, L_9, NULL);
		__this->___U3CisDeadU3E5__1_3 = L_10;
		// if (mageAnimator != null) mageAnimator.SetBool("isAttacking", value: true);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_11 = __this->___U3CU3E4__this_2;
		NullCheck(L_11);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_12 = L_11->___mageAnimator_12;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_13;
		L_13 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_12, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_2 = L_13;
		bool L_14 = V_2;
		if (!L_14)
		{
			goto IL_00a2;
		}
	}
	{
		// if (mageAnimator != null) mageAnimator.SetBool("isAttacking", value: true);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_15 = __this->___U3CU3E4__this_2;
		NullCheck(L_15);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_16 = L_15->___mageAnimator_12;
		NullCheck(L_16);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_16, _stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A, (bool)1, NULL);
	}

IL_00a2:
	{
		// BossHUD.SetHP(boss.currentHP);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_17 = __this->___U3CU3E4__this_2;
		NullCheck(L_17);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_18 = L_17->___BossHUD_33;
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_19 = __this->___U3CU3E4__this_2;
		NullCheck(L_19);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_20 = L_19->___boss_28;
		NullCheck(L_20);
		int32_t L_21 = L_20->___currentHP_8;
		NullCheck(L_18);
		BattleHUD_SetHP_m658275E7CE43F5DCEBA68DD4E45173463B17E541(L_18, L_21, NULL);
		// attackButton.gameObject.SetActive(false);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_22 = __this->___U3CU3E4__this_2;
		NullCheck(L_22);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_23 = L_22->___attackButton_16;
		NullCheck(L_23);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_24;
		L_24 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_23, NULL);
		NullCheck(L_24);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_24, (bool)0, NULL);
		// healButton.gameObject.SetActive(false);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_25 = __this->___U3CU3E4__this_2;
		NullCheck(L_25);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_26 = L_25->___healButton_17;
		NullCheck(L_26);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_27;
		L_27 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_26, NULL);
		NullCheck(L_27);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_27, (bool)0, NULL);
		// FindObjectOfType<AudioManager>().Play("MageAttack");
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* L_28;
		L_28 = Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473(Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473_RuntimeMethod_var);
		NullCheck(L_28);
		AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F(L_28, _stringLiteralCF42F263136626BE4231ADA1BBB9E76026932344, NULL);
		// dialogueWindow.text = boss.unitName + " ???????? ????";
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_29 = __this->___U3CU3E4__this_2;
		NullCheck(L_29);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_30 = L_29->___dialogueWindow_30;
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_31 = __this->___U3CU3E4__this_2;
		NullCheck(L_31);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_32 = L_31->___boss_28;
		NullCheck(L_32);
		String_t* L_33 = L_32->___unitName_4;
		String_t* L_34;
		L_34 = String_Concat_m9E3155FB84015C823606188F53B47CB44C444991(L_33, _stringLiteral594B6E119FE1AA822CBF3A4E8EDFE303440E9F1A, NULL);
		NullCheck(L_30);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_30, L_34);
		// yield return new WaitForSeconds(1.3f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_35 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_35);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_35, (1.29999995f), NULL);
		__this->___U3CU3E2__current_1 = L_35;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_35);
		__this->___U3CU3E1__state_0 = 1;
		return (bool)1;
	}

IL_0145:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// if (mageAnimator != null) mageAnimator.SetBool("isAttacking", value: false);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_36 = __this->___U3CU3E4__this_2;
		NullCheck(L_36);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_37 = L_36->___mageAnimator_12;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_38;
		L_38 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_37, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_3 = L_38;
		bool L_39 = V_3;
		if (!L_39)
		{
			goto IL_0178;
		}
	}
	{
		// if (mageAnimator != null) mageAnimator.SetBool("isAttacking", value: false);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_40 = __this->___U3CU3E4__this_2;
		NullCheck(L_40);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_41 = L_40->___mageAnimator_12;
		NullCheck(L_41);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_41, _stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A, (bool)0, NULL);
	}

IL_0178:
	{
		// if (isDead)
		bool L_42 = __this->___U3CisDeadU3E5__1_3;
		V_4 = L_42;
		bool L_43 = V_4;
		if (!L_43)
		{
			goto IL_01b1;
		}
	}
	{
		// Destroy(bossGO);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_44 = __this->___U3CU3E4__this_2;
		NullCheck(L_44);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_45 = L_44->___bossGO_11;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		Object_Destroy_mE97D0A766419A81296E8D4E5C23D01D3FE91ACBB(L_45, NULL);
		// state = BattleState.WON;
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_46 = __this->___U3CU3E4__this_2;
		NullCheck(L_46);
		L_46->___state_37 = 6;
		// EndBattle();
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_47 = __this->___U3CU3E4__this_2;
		NullCheck(L_47);
		BattleSystemLevelThree_EndBattle_m51FDD06B992B9AD86D3F6B30633C5DE998F8618F(L_47, NULL);
		goto IL_01d6;
	}

IL_01b1:
	{
		// state = BattleState.LOST;
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_48 = __this->___U3CU3E4__this_2;
		NullCheck(L_48);
		L_48->___state_37 = 7;
		// StartCoroutine(EnemyTurn());
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_49 = __this->___U3CU3E4__this_2;
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_50 = __this->___U3CU3E4__this_2;
		NullCheck(L_50);
		RuntimeObject* L_51;
		L_51 = BattleSystemLevelThree_EnemyTurn_mCD795862C04A30A94295C1D9A6C6754AD05D5FAF(L_50, NULL);
		NullCheck(L_49);
		Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B* L_52;
		L_52 = MonoBehaviour_StartCoroutine_m4CAFF732AA28CD3BDC5363B44A863575530EC812(L_49, L_51, NULL);
	}

IL_01d6:
	{
	}

IL_01d7:
	{
		// if (state == BattleState.WARRIORTURN)
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_53 = __this->___U3CU3E4__this_2;
		NullCheck(L_53);
		int32_t L_54 = L_53->___state_37;
		V_5 = (bool)((((int32_t)L_54) == ((int32_t)3))? 1 : 0);
		bool L_55 = V_5;
		if (!L_55)
		{
			goto IL_037a;
		}
	}
	{
		// bool isDead = boss.TakeDamage(warrior.damage);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_56 = __this->___U3CU3E4__this_2;
		NullCheck(L_56);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_57 = L_56->___boss_28;
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_58 = __this->___U3CU3E4__this_2;
		NullCheck(L_58);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_59 = L_58->___warrior_27;
		NullCheck(L_59);
		int32_t L_60 = L_59->___damage_6;
		NullCheck(L_57);
		bool L_61;
		L_61 = Unit_TakeDamage_m99EFCF84AB7D844ED68771518824EDF85F984615(L_57, L_60, NULL);
		__this->___U3CisDeadU3E5__2_4 = L_61;
		// if (warriorAnimator != null) warriorAnimator.SetBool("isAttacking", value: true);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_62 = __this->___U3CU3E4__this_2;
		NullCheck(L_62);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_63 = L_62->___warriorAnimator_13;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_64;
		L_64 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_63, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_6 = L_64;
		bool L_65 = V_6;
		if (!L_65)
		{
			goto IL_0243;
		}
	}
	{
		// if (warriorAnimator != null) warriorAnimator.SetBool("isAttacking", value: true);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_66 = __this->___U3CU3E4__this_2;
		NullCheck(L_66);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_67 = L_66->___warriorAnimator_13;
		NullCheck(L_67);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_67, _stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A, (bool)1, NULL);
	}

IL_0243:
	{
		// BossHUD.SetHP(boss.currentHP);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_68 = __this->___U3CU3E4__this_2;
		NullCheck(L_68);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_69 = L_68->___BossHUD_33;
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_70 = __this->___U3CU3E4__this_2;
		NullCheck(L_70);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_71 = L_70->___boss_28;
		NullCheck(L_71);
		int32_t L_72 = L_71->___currentHP_8;
		NullCheck(L_69);
		BattleHUD_SetHP_m658275E7CE43F5DCEBA68DD4E45173463B17E541(L_69, L_72, NULL);
		// attackButton.gameObject.SetActive(false);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_73 = __this->___U3CU3E4__this_2;
		NullCheck(L_73);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_74 = L_73->___attackButton_16;
		NullCheck(L_74);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_75;
		L_75 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_74, NULL);
		NullCheck(L_75);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_75, (bool)0, NULL);
		// blockButton.gameObject.SetActive(false);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_76 = __this->___U3CU3E4__this_2;
		NullCheck(L_76);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_77 = L_76->___blockButton_18;
		NullCheck(L_77);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_78;
		L_78 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_77, NULL);
		NullCheck(L_78);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_78, (bool)0, NULL);
		// FindObjectOfType<AudioManager>().Play("WarriorAttack");
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* L_79;
		L_79 = Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473(Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473_RuntimeMethod_var);
		NullCheck(L_79);
		AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F(L_79, _stringLiteralCFDA001C9CA6ECAEB4820100D24A3D9C00266F62, NULL);
		// dialogueWindow.text = boss.unitName + " ???????? ????";
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_80 = __this->___U3CU3E4__this_2;
		NullCheck(L_80);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_81 = L_80->___dialogueWindow_30;
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_82 = __this->___U3CU3E4__this_2;
		NullCheck(L_82);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_83 = L_82->___boss_28;
		NullCheck(L_83);
		String_t* L_84 = L_83->___unitName_4;
		String_t* L_85;
		L_85 = String_Concat_m9E3155FB84015C823606188F53B47CB44C444991(L_84, _stringLiteral594B6E119FE1AA822CBF3A4E8EDFE303440E9F1A, NULL);
		NullCheck(L_81);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_81, L_85);
		// yield return new WaitForSeconds(0.708f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_86 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_86);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_86, (0.708000004f), NULL);
		__this->___U3CU3E2__current_1 = L_86;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_86);
		__this->___U3CU3E1__state_0 = 2;
		return (bool)1;
	}

IL_02e6:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// if (warriorAnimator != null) warriorAnimator.SetBool("isAttacking", value: false);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_87 = __this->___U3CU3E4__this_2;
		NullCheck(L_87);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_88 = L_87->___warriorAnimator_13;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_89;
		L_89 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_88, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_7 = L_89;
		bool L_90 = V_7;
		if (!L_90)
		{
			goto IL_031b;
		}
	}
	{
		// if (warriorAnimator != null) warriorAnimator.SetBool("isAttacking", value: false);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_91 = __this->___U3CU3E4__this_2;
		NullCheck(L_91);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_92 = L_91->___warriorAnimator_13;
		NullCheck(L_92);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_92, _stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A, (bool)0, NULL);
	}

IL_031b:
	{
		// if (isDead)
		bool L_93 = __this->___U3CisDeadU3E5__2_4;
		V_8 = L_93;
		bool L_94 = V_8;
		if (!L_94)
		{
			goto IL_0354;
		}
	}
	{
		// Destroy(bossGO);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_95 = __this->___U3CU3E4__this_2;
		NullCheck(L_95);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_96 = L_95->___bossGO_11;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		Object_Destroy_mE97D0A766419A81296E8D4E5C23D01D3FE91ACBB(L_96, NULL);
		// state = BattleState.WON;
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_97 = __this->___U3CU3E4__this_2;
		NullCheck(L_97);
		L_97->___state_37 = 6;
		// EndBattle();
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_98 = __this->___U3CU3E4__this_2;
		NullCheck(L_98);
		BattleSystemLevelThree_EndBattle_m51FDD06B992B9AD86D3F6B30633C5DE998F8618F(L_98, NULL);
		goto IL_0379;
	}

IL_0354:
	{
		// state = BattleState.LOST;
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_99 = __this->___U3CU3E4__this_2;
		NullCheck(L_99);
		L_99->___state_37 = 7;
		// StartCoroutine(EnemyTurn());
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_100 = __this->___U3CU3E4__this_2;
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_101 = __this->___U3CU3E4__this_2;
		NullCheck(L_101);
		RuntimeObject* L_102;
		L_102 = BattleSystemLevelThree_EnemyTurn_mCD795862C04A30A94295C1D9A6C6754AD05D5FAF(L_101, NULL);
		NullCheck(L_100);
		Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B* L_103;
		L_103 = MonoBehaviour_StartCoroutine_m4CAFF732AA28CD3BDC5363B44A863575530EC812(L_100, L_102, NULL);
	}

IL_0379:
	{
	}

IL_037a:
	{
		// if (state == BattleState.THIEFTURN)
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_104 = __this->___U3CU3E4__this_2;
		NullCheck(L_104);
		int32_t L_105 = L_104->___state_37;
		V_9 = (bool)((((int32_t)L_105) == ((int32_t)4))? 1 : 0);
		bool L_106 = V_9;
		if (!L_106)
		{
			goto IL_056a;
		}
	}
	{
		// if (thiefAnimator != null) thiefAnimator.SetBool("isAttacking", value: true);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_107 = __this->___U3CU3E4__this_2;
		NullCheck(L_107);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_108 = L_107->___thiefAnimator_14;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_109;
		L_109 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_108, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_10 = L_109;
		bool L_110 = V_10;
		if (!L_110)
		{
			goto IL_03c0;
		}
	}
	{
		// if (thiefAnimator != null) thiefAnimator.SetBool("isAttacking", value: true);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_111 = __this->___U3CU3E4__this_2;
		NullCheck(L_111);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_112 = L_111->___thiefAnimator_14;
		NullCheck(L_112);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_112, _stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A, (bool)1, NULL);
	}

IL_03c0:
	{
		// if (IsLevelUp.isThiefUp == 1 && thiefVanish > 0)
		int32_t L_113 = ((IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_StaticFields*)il2cpp_codegen_static_fields_for(IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_il2cpp_TypeInfo_var))->___isThiefUp_2;
		if ((!(((uint32_t)L_113) == ((uint32_t)1))))
		{
			goto IL_03d8;
		}
	}
	{
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_114 = __this->___U3CU3E4__this_2;
		NullCheck(L_114);
		int32_t L_115 = L_114->___thiefVanish_36;
		G_B33_0 = ((((int32_t)L_115) > ((int32_t)0))? 1 : 0);
		goto IL_03d9;
	}

IL_03d8:
	{
		G_B33_0 = 0;
	}

IL_03d9:
	{
		V_11 = (bool)G_B33_0;
		bool L_116 = V_11;
		if (!L_116)
		{
			goto IL_040b;
		}
	}
	{
		// isDead = boss.TakeDamage(thief.damage + 5);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_117 = __this->___U3CU3E4__this_2;
		NullCheck(L_117);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_118 = L_117->___boss_28;
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_119 = __this->___U3CU3E4__this_2;
		NullCheck(L_119);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_120 = L_119->___thief_29;
		NullCheck(L_120);
		int32_t L_121 = L_120->___damage_6;
		NullCheck(L_118);
		bool L_122;
		L_122 = Unit_TakeDamage_m99EFCF84AB7D844ED68771518824EDF85F984615(L_118, ((int32_t)il2cpp_codegen_add(L_121, 5)), NULL);
		__this->___U3CisDeadU3E5__3_5 = L_122;
		goto IL_0433;
	}

IL_040b:
	{
		// isDead = boss.TakeDamage(thief.damage);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_123 = __this->___U3CU3E4__this_2;
		NullCheck(L_123);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_124 = L_123->___boss_28;
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_125 = __this->___U3CU3E4__this_2;
		NullCheck(L_125);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_126 = L_125->___thief_29;
		NullCheck(L_126);
		int32_t L_127 = L_126->___damage_6;
		NullCheck(L_124);
		bool L_128;
		L_128 = Unit_TakeDamage_m99EFCF84AB7D844ED68771518824EDF85F984615(L_124, L_127, NULL);
		__this->___U3CisDeadU3E5__3_5 = L_128;
	}

IL_0433:
	{
		// BossHUD.SetHP(boss.currentHP);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_129 = __this->___U3CU3E4__this_2;
		NullCheck(L_129);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_130 = L_129->___BossHUD_33;
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_131 = __this->___U3CU3E4__this_2;
		NullCheck(L_131);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_132 = L_131->___boss_28;
		NullCheck(L_132);
		int32_t L_133 = L_132->___currentHP_8;
		NullCheck(L_130);
		BattleHUD_SetHP_m658275E7CE43F5DCEBA68DD4E45173463B17E541(L_130, L_133, NULL);
		// attackButton.gameObject.SetActive(false);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_134 = __this->___U3CU3E4__this_2;
		NullCheck(L_134);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_135 = L_134->___attackButton_16;
		NullCheck(L_135);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_136;
		L_136 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_135, NULL);
		NullCheck(L_136);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_136, (bool)0, NULL);
		// vanishButton.gameObject.SetActive(false);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_137 = __this->___U3CU3E4__this_2;
		NullCheck(L_137);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_138 = L_137->___vanishButton_19;
		NullCheck(L_138);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_139;
		L_139 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_138, NULL);
		NullCheck(L_139);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_139, (bool)0, NULL);
		// FindObjectOfType<AudioManager>().Play("ThiefAttack");
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* L_140;
		L_140 = Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473(Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473_RuntimeMethod_var);
		NullCheck(L_140);
		AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F(L_140, _stringLiteralBFCE723C606874BA0C838FC32E199583F79860D9, NULL);
		// dialogueWindow.text = boss.unitName + " ???????? ????";
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_141 = __this->___U3CU3E4__this_2;
		NullCheck(L_141);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_142 = L_141->___dialogueWindow_30;
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_143 = __this->___U3CU3E4__this_2;
		NullCheck(L_143);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_144 = L_143->___boss_28;
		NullCheck(L_144);
		String_t* L_145 = L_144->___unitName_4;
		String_t* L_146;
		L_146 = String_Concat_m9E3155FB84015C823606188F53B47CB44C444991(L_145, _stringLiteral594B6E119FE1AA822CBF3A4E8EDFE303440E9F1A, NULL);
		NullCheck(L_142);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_142, L_146);
		// yield return new WaitForSeconds(1.667f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_147 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_147);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_147, (1.66700006f), NULL);
		__this->___U3CU3E2__current_1 = L_147;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_147);
		__this->___U3CU3E1__state_0 = 3;
		return (bool)1;
	}

IL_04d6:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// if (thiefAnimator != null) thiefAnimator.SetBool("isAttacking", value: false);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_148 = __this->___U3CU3E4__this_2;
		NullCheck(L_148);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_149 = L_148->___thiefAnimator_14;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_150;
		L_150 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_149, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_12 = L_150;
		bool L_151 = V_12;
		if (!L_151)
		{
			goto IL_050b;
		}
	}
	{
		// if (thiefAnimator != null) thiefAnimator.SetBool("isAttacking", value: false);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_152 = __this->___U3CU3E4__this_2;
		NullCheck(L_152);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_153 = L_152->___thiefAnimator_14;
		NullCheck(L_153);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_153, _stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A, (bool)0, NULL);
	}

IL_050b:
	{
		// if (isDead)
		bool L_154 = __this->___U3CisDeadU3E5__3_5;
		V_13 = L_154;
		bool L_155 = V_13;
		if (!L_155)
		{
			goto IL_0544;
		}
	}
	{
		// Destroy(bossGO);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_156 = __this->___U3CU3E4__this_2;
		NullCheck(L_156);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_157 = L_156->___bossGO_11;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		Object_Destroy_mE97D0A766419A81296E8D4E5C23D01D3FE91ACBB(L_157, NULL);
		// state = BattleState.WON;
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_158 = __this->___U3CU3E4__this_2;
		NullCheck(L_158);
		L_158->___state_37 = 6;
		// EndBattle();
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_159 = __this->___U3CU3E4__this_2;
		NullCheck(L_159);
		BattleSystemLevelThree_EndBattle_m51FDD06B992B9AD86D3F6B30633C5DE998F8618F(L_159, NULL);
		goto IL_0569;
	}

IL_0544:
	{
		// state = BattleState.LOST;
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_160 = __this->___U3CU3E4__this_2;
		NullCheck(L_160);
		L_160->___state_37 = 7;
		// StartCoroutine(EnemyTurn());
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_161 = __this->___U3CU3E4__this_2;
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_162 = __this->___U3CU3E4__this_2;
		NullCheck(L_162);
		RuntimeObject* L_163;
		L_163 = BattleSystemLevelThree_EnemyTurn_mCD795862C04A30A94295C1D9A6C6754AD05D5FAF(L_162, NULL);
		NullCheck(L_161);
		Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B* L_164;
		L_164 = MonoBehaviour_StartCoroutine_m4CAFF732AA28CD3BDC5363B44A863575530EC812(L_161, L_163, NULL);
	}

IL_0569:
	{
	}

IL_056a:
	{
		// }
		return (bool)0;
	}
}
// System.Object BattleSystemLevelThree/<PlayerAttack>d__59::System.Collections.Generic.IEnumerator<System.Object>.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CPlayerAttackU3Ed__59_System_Collections_Generic_IEnumeratorU3CSystem_ObjectU3E_get_Current_mDB2BEC0AC1A42A295AAB9A832C20469163AB3DC3 (U3CPlayerAttackU3Ed__59_tB7742577605B5603D4E7E71CED526159DBDCB8C6* __this, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = __this->___U3CU3E2__current_1;
		return L_0;
	}
}
// System.Void BattleSystemLevelThree/<PlayerAttack>d__59::System.Collections.IEnumerator.Reset()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPlayerAttackU3Ed__59_System_Collections_IEnumerator_Reset_mE7A273A1327BA4C3BF0F722585B2F96AE82449A9 (U3CPlayerAttackU3Ed__59_tB7742577605B5603D4E7E71CED526159DBDCB8C6* __this, const RuntimeMethod* method) 
{
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&U3CPlayerAttackU3Ed__59_System_Collections_IEnumerator_Reset_mE7A273A1327BA4C3BF0F722585B2F96AE82449A9_RuntimeMethod_var)));
	}
}
// System.Object BattleSystemLevelThree/<PlayerAttack>d__59::System.Collections.IEnumerator.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CPlayerAttackU3Ed__59_System_Collections_IEnumerator_get_Current_mAB6072A5359AD97273D94A04A2BB050D55D0C3AE (U3CPlayerAttackU3Ed__59_tB7742577605B5603D4E7E71CED526159DBDCB8C6* __this, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = __this->___U3CU3E2__current_1;
		return L_0;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void BattleSystemLevelThree/<PlayerHeal>d__60::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPlayerHealU3Ed__60__ctor_m402938C1B63DDAEC8082F87622BA42862180D26D (U3CPlayerHealU3Ed__60_t6652FD11AABBDA9CDA7DC2365042F4F028942DBB* __this, int32_t ___0_U3CU3E1__state, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		int32_t L_0 = ___0_U3CU3E1__state;
		__this->___U3CU3E1__state_0 = L_0;
		return;
	}
}
// System.Void BattleSystemLevelThree/<PlayerHeal>d__60::System.IDisposable.Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPlayerHealU3Ed__60_System_IDisposable_Dispose_m276F3E26DBC9E038AD7AF63423248DD200A3598D (U3CPlayerHealU3Ed__60_t6652FD11AABBDA9CDA7DC2365042F4F028942DBB* __this, const RuntimeMethod* method) 
{
	{
		return;
	}
}
// System.Boolean BattleSystemLevelThree/<PlayerHeal>d__60::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CPlayerHealU3Ed__60_MoveNext_m0A932AD027674E98DCDEB98D0135029D74B7E4FA (U3CPlayerHealU3Ed__60_t6652FD11AABBDA9CDA7DC2365042F4F028942DBB* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral18B2CDA06B7D06F6F35C2BEC6FADF8301D6EA460);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralAC88FF61ECFA7F289E5B7F7E7ACA084D68031579);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralFC836B15FF7BF5BAC4C6BCA94492335EAFEE3197);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	bool V_1 = false;
	bool V_2 = false;
	bool V_3 = false;
	bool V_4 = false;
	bool V_5 = false;
	bool V_6 = false;
	{
		int32_t L_0 = __this->___U3CU3E1__state_0;
		V_0 = L_0;
		int32_t L_1 = V_0;
		if (!L_1)
		{
			goto IL_0012;
		}
	}
	{
		goto IL_000c;
	}

IL_000c:
	{
		int32_t L_2 = V_0;
		if ((((int32_t)L_2) == ((int32_t)1)))
		{
			goto IL_0014;
		}
	}
	{
		goto IL_0019;
	}

IL_0012:
	{
		goto IL_001b;
	}

IL_0014:
	{
		goto IL_01ff;
	}

IL_0019:
	{
		return (bool)0;
	}

IL_001b:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// if (IsLevelUp.isMageUp == 1)
		int32_t L_3 = ((IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_StaticFields*)il2cpp_codegen_static_fields_for(IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_il2cpp_TypeInfo_var))->___isMageUp_0;
		V_1 = (bool)((((int32_t)L_3) == ((int32_t)1))? 1 : 0);
		bool L_4 = V_1;
		if (!L_4)
		{
			goto IL_012f;
		}
	}
	{
		// if (mageAnimator != null) mageAnimator.SetBool("isHealing", value: true);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_5 = __this->___U3CU3E4__this_2;
		NullCheck(L_5);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_6 = L_5->___mageAnimator_12;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_7;
		L_7 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_6, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_2 = L_7;
		bool L_8 = V_2;
		if (!L_8)
		{
			goto IL_005f;
		}
	}
	{
		// if (mageAnimator != null) mageAnimator.SetBool("isHealing", value: true);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_9 = __this->___U3CU3E4__this_2;
		NullCheck(L_9);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_10 = L_9->___mageAnimator_12;
		NullCheck(L_10);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_10, _stringLiteralAC88FF61ECFA7F289E5B7F7E7ACA084D68031579, (bool)1, NULL);
	}

IL_005f:
	{
		// mage.Heal(8);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_11 = __this->___U3CU3E4__this_2;
		NullCheck(L_11);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_12 = L_11->___mage_26;
		NullCheck(L_12);
		Unit_Heal_m476D3657F3522114DF6D7672234E7A6FFFC8941A(L_12, 8, NULL);
		// MageHUD.SetHP(mage.currentHP);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_13 = __this->___U3CU3E4__this_2;
		NullCheck(L_13);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_14 = L_13->___MageHUD_31;
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_15 = __this->___U3CU3E4__this_2;
		NullCheck(L_15);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_16 = L_15->___mage_26;
		NullCheck(L_16);
		int32_t L_17 = L_16->___currentHP_8;
		NullCheck(L_14);
		BattleHUD_SetHP_m658275E7CE43F5DCEBA68DD4E45173463B17E541(L_14, L_17, NULL);
		// if (warrior.currentHP > 0)
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_18 = __this->___U3CU3E4__this_2;
		NullCheck(L_18);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_19 = L_18->___warrior_27;
		NullCheck(L_19);
		int32_t L_20 = L_19->___currentHP_8;
		V_3 = (bool)((((int32_t)L_20) > ((int32_t)0))? 1 : 0);
		bool L_21 = V_3;
		if (!L_21)
		{
			goto IL_00de;
		}
	}
	{
		// warrior.Heal(8);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_22 = __this->___U3CU3E4__this_2;
		NullCheck(L_22);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_23 = L_22->___warrior_27;
		NullCheck(L_23);
		Unit_Heal_m476D3657F3522114DF6D7672234E7A6FFFC8941A(L_23, 8, NULL);
		// WarriorHUD.SetHP(warrior.currentHP);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_24 = __this->___U3CU3E4__this_2;
		NullCheck(L_24);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_25 = L_24->___WarriorHUD_32;
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_26 = __this->___U3CU3E4__this_2;
		NullCheck(L_26);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_27 = L_26->___warrior_27;
		NullCheck(L_27);
		int32_t L_28 = L_27->___currentHP_8;
		NullCheck(L_25);
		BattleHUD_SetHP_m658275E7CE43F5DCEBA68DD4E45173463B17E541(L_25, L_28, NULL);
	}

IL_00de:
	{
		// if (thief.currentHP > 0)
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_29 = __this->___U3CU3E4__this_2;
		NullCheck(L_29);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_30 = L_29->___thief_29;
		NullCheck(L_30);
		int32_t L_31 = L_30->___currentHP_8;
		V_4 = (bool)((((int32_t)L_31) > ((int32_t)0))? 1 : 0);
		bool L_32 = V_4;
		if (!L_32)
		{
			goto IL_012c;
		}
	}
	{
		// thief.Heal(8);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_33 = __this->___U3CU3E4__this_2;
		NullCheck(L_33);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_34 = L_33->___thief_29;
		NullCheck(L_34);
		Unit_Heal_m476D3657F3522114DF6D7672234E7A6FFFC8941A(L_34, 8, NULL);
		// ThiefHUD.SetHP(thief.currentHP);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_35 = __this->___U3CU3E4__this_2;
		NullCheck(L_35);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_36 = L_35->___ThiefHUD_34;
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_37 = __this->___U3CU3E4__this_2;
		NullCheck(L_37);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_38 = L_37->___thief_29;
		NullCheck(L_38);
		int32_t L_39 = L_38->___currentHP_8;
		NullCheck(L_36);
		BattleHUD_SetHP_m658275E7CE43F5DCEBA68DD4E45173463B17E541(L_36, L_39, NULL);
	}

IL_012c:
	{
		goto IL_0192;
	}

IL_012f:
	{
		// if (mageAnimator != null) mageAnimator.SetBool("isHealing", value: true);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_40 = __this->___U3CU3E4__this_2;
		NullCheck(L_40);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_41 = L_40->___mageAnimator_12;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_42;
		L_42 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_41, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_5 = L_42;
		bool L_43 = V_5;
		if (!L_43)
		{
			goto IL_015e;
		}
	}
	{
		// if (mageAnimator != null) mageAnimator.SetBool("isHealing", value: true);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_44 = __this->___U3CU3E4__this_2;
		NullCheck(L_44);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_45 = L_44->___mageAnimator_12;
		NullCheck(L_45);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_45, _stringLiteralAC88FF61ECFA7F289E5B7F7E7ACA084D68031579, (bool)1, NULL);
	}

IL_015e:
	{
		// mage.Heal(8);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_46 = __this->___U3CU3E4__this_2;
		NullCheck(L_46);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_47 = L_46->___mage_26;
		NullCheck(L_47);
		Unit_Heal_m476D3657F3522114DF6D7672234E7A6FFFC8941A(L_47, 8, NULL);
		// MageHUD.SetHP(mage.currentHP);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_48 = __this->___U3CU3E4__this_2;
		NullCheck(L_48);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_49 = L_48->___MageHUD_31;
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_50 = __this->___U3CU3E4__this_2;
		NullCheck(L_50);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_51 = L_50->___mage_26;
		NullCheck(L_51);
		int32_t L_52 = L_51->___currentHP_8;
		NullCheck(L_49);
		BattleHUD_SetHP_m658275E7CE43F5DCEBA68DD4E45173463B17E541(L_49, L_52, NULL);
	}

IL_0192:
	{
		// attackButton.gameObject.SetActive(false);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_53 = __this->___U3CU3E4__this_2;
		NullCheck(L_53);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_54 = L_53->___attackButton_16;
		NullCheck(L_54);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_55;
		L_55 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_54, NULL);
		NullCheck(L_55);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_55, (bool)0, NULL);
		// healButton.gameObject.SetActive(false);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_56 = __this->___U3CU3E4__this_2;
		NullCheck(L_56);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_57 = L_56->___healButton_17;
		NullCheck(L_57);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_58;
		L_58 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_57, NULL);
		NullCheck(L_58);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_58, (bool)0, NULL);
		// FindObjectOfType<AudioManager>().Play("MageHeal");
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* L_59;
		L_59 = Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473(Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473_RuntimeMethod_var);
		NullCheck(L_59);
		AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F(L_59, _stringLiteralFC836B15FF7BF5BAC4C6BCA94492335EAFEE3197, NULL);
		// dialogueWindow.text = "?? ?????????? ?????? ???!";
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_60 = __this->___U3CU3E4__this_2;
		NullCheck(L_60);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_61 = L_60->___dialogueWindow_30;
		NullCheck(L_61);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_61, _stringLiteral18B2CDA06B7D06F6F35C2BEC6FADF8301D6EA460);
		// yield return new WaitForSeconds(1.333f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_62 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_62);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_62, (1.33299994f), NULL);
		__this->___U3CU3E2__current_1 = L_62;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_62);
		__this->___U3CU3E1__state_0 = 1;
		return (bool)1;
	}

IL_01ff:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// if (mageAnimator != null) mageAnimator.SetBool("isHealing", value: false);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_63 = __this->___U3CU3E4__this_2;
		NullCheck(L_63);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_64 = L_63->___mageAnimator_12;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_65;
		L_65 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_64, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_6 = L_65;
		bool L_66 = V_6;
		if (!L_66)
		{
			goto IL_0234;
		}
	}
	{
		// if (mageAnimator != null) mageAnimator.SetBool("isHealing", value: false);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_67 = __this->___U3CU3E4__this_2;
		NullCheck(L_67);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_68 = L_67->___mageAnimator_12;
		NullCheck(L_68);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_68, _stringLiteralAC88FF61ECFA7F289E5B7F7E7ACA084D68031579, (bool)0, NULL);
	}

IL_0234:
	{
		// state = BattleState.ENEMYTURN;
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_69 = __this->___U3CU3E4__this_2;
		NullCheck(L_69);
		L_69->___state_37 = 5;
		// StartCoroutine(EnemyTurn());
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_70 = __this->___U3CU3E4__this_2;
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_71 = __this->___U3CU3E4__this_2;
		NullCheck(L_71);
		RuntimeObject* L_72;
		L_72 = BattleSystemLevelThree_EnemyTurn_mCD795862C04A30A94295C1D9A6C6754AD05D5FAF(L_71, NULL);
		NullCheck(L_70);
		Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B* L_73;
		L_73 = MonoBehaviour_StartCoroutine_m4CAFF732AA28CD3BDC5363B44A863575530EC812(L_70, L_72, NULL);
		// }
		return (bool)0;
	}
}
// System.Object BattleSystemLevelThree/<PlayerHeal>d__60::System.Collections.Generic.IEnumerator<System.Object>.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CPlayerHealU3Ed__60_System_Collections_Generic_IEnumeratorU3CSystem_ObjectU3E_get_Current_m9DFFA7DD4A703B908CEAEE4025094B3136850966 (U3CPlayerHealU3Ed__60_t6652FD11AABBDA9CDA7DC2365042F4F028942DBB* __this, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = __this->___U3CU3E2__current_1;
		return L_0;
	}
}
// System.Void BattleSystemLevelThree/<PlayerHeal>d__60::System.Collections.IEnumerator.Reset()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPlayerHealU3Ed__60_System_Collections_IEnumerator_Reset_m0B4B5A8A4E8EE5CDCD7F432B48A518701865A358 (U3CPlayerHealU3Ed__60_t6652FD11AABBDA9CDA7DC2365042F4F028942DBB* __this, const RuntimeMethod* method) 
{
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&U3CPlayerHealU3Ed__60_System_Collections_IEnumerator_Reset_m0B4B5A8A4E8EE5CDCD7F432B48A518701865A358_RuntimeMethod_var)));
	}
}
// System.Object BattleSystemLevelThree/<PlayerHeal>d__60::System.Collections.IEnumerator.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CPlayerHealU3Ed__60_System_Collections_IEnumerator_get_Current_mFC4359827EA7E0A33CDABDF3984FE7B23131523A (U3CPlayerHealU3Ed__60_t6652FD11AABBDA9CDA7DC2365042F4F028942DBB* __this, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = __this->___U3CU3E2__current_1;
		return L_0;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void BattleSystemLevelThree/<PlayerBlock>d__61::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPlayerBlockU3Ed__61__ctor_mA6FD23FAF417E824912EC305346CF09C664A9E6C (U3CPlayerBlockU3Ed__61_t5946B05541FF3547C2A9A6BD87C5D006EFB64931* __this, int32_t ___0_U3CU3E1__state, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		int32_t L_0 = ___0_U3CU3E1__state;
		__this->___U3CU3E1__state_0 = L_0;
		return;
	}
}
// System.Void BattleSystemLevelThree/<PlayerBlock>d__61::System.IDisposable.Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPlayerBlockU3Ed__61_System_IDisposable_Dispose_m93359E6D1C34B5ACDFF3636D327181EFAEC2D30C (U3CPlayerBlockU3Ed__61_t5946B05541FF3547C2A9A6BD87C5D006EFB64931* __this, const RuntimeMethod* method) 
{
	{
		return;
	}
}
// System.Boolean BattleSystemLevelThree/<PlayerBlock>d__61::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CPlayerBlockU3Ed__61_MoveNext_mA7C90A0D9BEB216DC0F11D682C23AB1CD6E6037A (U3CPlayerBlockU3Ed__61_t5946B05541FF3547C2A9A6BD87C5D006EFB64931* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral478506CB1368A8B719E7C1909EE8EA051109C37C);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral83771CDF0A8745403F26FC77F8897A799D3D717A);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral85B872DD5FB86806E165614B1850A41DDF74532F);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	bool V_1 = false;
	bool V_2 = false;
	{
		int32_t L_0 = __this->___U3CU3E1__state_0;
		V_0 = L_0;
		int32_t L_1 = V_0;
		switch (L_1)
		{
			case 0:
			{
				goto IL_001b;
			}
			case 1:
			{
				goto IL_001d;
			}
			case 2:
			{
				goto IL_0022;
			}
		}
	}
	{
		goto IL_0027;
	}

IL_001b:
	{
		goto IL_0029;
	}

IL_001d:
	{
		goto IL_00c0;
	}

IL_0022:
	{
		goto IL_0137;
	}

IL_0027:
	{
		return (bool)0;
	}

IL_0029:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// if (warriorAnimator != null) warriorAnimator.SetBool("isBlocking", value: true);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_2 = __this->___U3CU3E4__this_2;
		NullCheck(L_2);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_3 = L_2->___warriorAnimator_13;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_4;
		L_4 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_3, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_1 = L_4;
		bool L_5 = V_1;
		if (!L_5)
		{
			goto IL_005d;
		}
	}
	{
		// if (warriorAnimator != null) warriorAnimator.SetBool("isBlocking", value: true);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_6 = __this->___U3CU3E4__this_2;
		NullCheck(L_6);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_7 = L_6->___warriorAnimator_13;
		NullCheck(L_7);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_7, _stringLiteral85B872DD5FB86806E165614B1850A41DDF74532F, (bool)1, NULL);
	}

IL_005d:
	{
		// attackButton.gameObject.SetActive(false);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_8 = __this->___U3CU3E4__this_2;
		NullCheck(L_8);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_9 = L_8->___attackButton_16;
		NullCheck(L_9);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_10;
		L_10 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_9, NULL);
		NullCheck(L_10);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_10, (bool)0, NULL);
		// blockButton.gameObject.SetActive(false);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_11 = __this->___U3CU3E4__this_2;
		NullCheck(L_11);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_12 = L_11->___blockButton_18;
		NullCheck(L_12);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_13;
		L_13 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_12, NULL);
		NullCheck(L_13);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_13, (bool)0, NULL);
		// warriorProtection = 2;
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_14 = __this->___U3CU3E4__this_2;
		NullCheck(L_14);
		L_14->___warriorProtection_35 = 2;
		// FindObjectOfType<AudioManager>().Play("WarriorBlock");
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* L_15;
		L_15 = Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473(Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473_RuntimeMethod_var);
		NullCheck(L_15);
		AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F(L_15, _stringLiteral83771CDF0A8745403F26FC77F8897A799D3D717A, NULL);
		// yield return new WaitForSeconds(0.508f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_16 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_16);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_16, (0.508000016f), NULL);
		__this->___U3CU3E2__current_1 = L_16;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_16);
		__this->___U3CU3E1__state_0 = 1;
		return (bool)1;
	}

IL_00c0:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// if (warriorAnimator != null) warriorAnimator.SetBool("isBlocking", value: false);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_17 = __this->___U3CU3E4__this_2;
		NullCheck(L_17);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_18 = L_17->___warriorAnimator_13;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_19;
		L_19 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_18, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_2 = L_19;
		bool L_20 = V_2;
		if (!L_20)
		{
			goto IL_00f3;
		}
	}
	{
		// if (warriorAnimator != null) warriorAnimator.SetBool("isBlocking", value: false);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_21 = __this->___U3CU3E4__this_2;
		NullCheck(L_21);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_22 = L_21->___warriorAnimator_13;
		NullCheck(L_22);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_22, _stringLiteral85B872DD5FB86806E165614B1850A41DDF74532F, (bool)0, NULL);
	}

IL_00f3:
	{
		// dialogueWindow.text = warrior.unitName + " ????????? ?????!";
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_23 = __this->___U3CU3E4__this_2;
		NullCheck(L_23);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_24 = L_23->___dialogueWindow_30;
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_25 = __this->___U3CU3E4__this_2;
		NullCheck(L_25);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_26 = L_25->___warrior_27;
		NullCheck(L_26);
		String_t* L_27 = L_26->___unitName_4;
		String_t* L_28;
		L_28 = String_Concat_m9E3155FB84015C823606188F53B47CB44C444991(L_27, _stringLiteral478506CB1368A8B719E7C1909EE8EA051109C37C, NULL);
		NullCheck(L_24);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_24, L_28);
		// yield return new WaitForSeconds(1.5f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_29 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_29);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_29, (1.5f), NULL);
		__this->___U3CU3E2__current_1 = L_29;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_29);
		__this->___U3CU3E1__state_0 = 2;
		return (bool)1;
	}

IL_0137:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// state = BattleState.ENEMYTURN;
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_30 = __this->___U3CU3E4__this_2;
		NullCheck(L_30);
		L_30->___state_37 = 5;
		// StartCoroutine(EnemyTurn());
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_31 = __this->___U3CU3E4__this_2;
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_32 = __this->___U3CU3E4__this_2;
		NullCheck(L_32);
		RuntimeObject* L_33;
		L_33 = BattleSystemLevelThree_EnemyTurn_mCD795862C04A30A94295C1D9A6C6754AD05D5FAF(L_32, NULL);
		NullCheck(L_31);
		Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B* L_34;
		L_34 = MonoBehaviour_StartCoroutine_m4CAFF732AA28CD3BDC5363B44A863575530EC812(L_31, L_33, NULL);
		// }
		return (bool)0;
	}
}
// System.Object BattleSystemLevelThree/<PlayerBlock>d__61::System.Collections.Generic.IEnumerator<System.Object>.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CPlayerBlockU3Ed__61_System_Collections_Generic_IEnumeratorU3CSystem_ObjectU3E_get_Current_m6E98716A96503AA3C46D20074B3E3C39A3761504 (U3CPlayerBlockU3Ed__61_t5946B05541FF3547C2A9A6BD87C5D006EFB64931* __this, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = __this->___U3CU3E2__current_1;
		return L_0;
	}
}
// System.Void BattleSystemLevelThree/<PlayerBlock>d__61::System.Collections.IEnumerator.Reset()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPlayerBlockU3Ed__61_System_Collections_IEnumerator_Reset_mA2F702D4D507CFCFBFA3841325BCEA61C7656046 (U3CPlayerBlockU3Ed__61_t5946B05541FF3547C2A9A6BD87C5D006EFB64931* __this, const RuntimeMethod* method) 
{
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&U3CPlayerBlockU3Ed__61_System_Collections_IEnumerator_Reset_mA2F702D4D507CFCFBFA3841325BCEA61C7656046_RuntimeMethod_var)));
	}
}
// System.Object BattleSystemLevelThree/<PlayerBlock>d__61::System.Collections.IEnumerator.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CPlayerBlockU3Ed__61_System_Collections_IEnumerator_get_Current_m41D40F74B3097AD6646F9804E3850FDE0524684F (U3CPlayerBlockU3Ed__61_t5946B05541FF3547C2A9A6BD87C5D006EFB64931* __this, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = __this->___U3CU3E2__current_1;
		return L_0;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void BattleSystemLevelThree/<PlayerVanish>d__62::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPlayerVanishU3Ed__62__ctor_m4F7D0A4FBC745C4C07D3404825E98C8DD5E0343F (U3CPlayerVanishU3Ed__62_t121A709498D62AC2A5F3B57980FC00AA2CB5AE11* __this, int32_t ___0_U3CU3E1__state, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		int32_t L_0 = ___0_U3CU3E1__state;
		__this->___U3CU3E1__state_0 = L_0;
		return;
	}
}
// System.Void BattleSystemLevelThree/<PlayerVanish>d__62::System.IDisposable.Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPlayerVanishU3Ed__62_System_IDisposable_Dispose_mBBF13CE8E7FE875CF980347C41035CAACF502EFB (U3CPlayerVanishU3Ed__62_t121A709498D62AC2A5F3B57980FC00AA2CB5AE11* __this, const RuntimeMethod* method) 
{
	{
		return;
	}
}
// System.Boolean BattleSystemLevelThree/<PlayerVanish>d__62::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CPlayerVanishU3Ed__62_MoveNext_m7F67AB204D0DBB095A8EEEA83850519A9C4CDD78 (U3CPlayerVanishU3Ed__62_t121A709498D62AC2A5F3B57980FC00AA2CB5AE11* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral4D20E6E7BB2152E0633CC878C78A584F0DBB74AA);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral5BBA5B50F9616AEF3B7677D007DDAF8112500D5D);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralB3EDA4B51FD2EF46EF8F85B7A9A675525465879A);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	bool V_1 = false;
	bool V_2 = false;
	{
		int32_t L_0 = __this->___U3CU3E1__state_0;
		V_0 = L_0;
		int32_t L_1 = V_0;
		switch (L_1)
		{
			case 0:
			{
				goto IL_001b;
			}
			case 1:
			{
				goto IL_001d;
			}
			case 2:
			{
				goto IL_0022;
			}
		}
	}
	{
		goto IL_0027;
	}

IL_001b:
	{
		goto IL_0029;
	}

IL_001d:
	{
		goto IL_00c0;
	}

IL_0022:
	{
		goto IL_0137;
	}

IL_0027:
	{
		return (bool)0;
	}

IL_0029:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// if (thiefAnimator != null) thiefAnimator.SetBool("isHiding", value: true);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_2 = __this->___U3CU3E4__this_2;
		NullCheck(L_2);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_3 = L_2->___thiefAnimator_14;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_4;
		L_4 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_3, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_1 = L_4;
		bool L_5 = V_1;
		if (!L_5)
		{
			goto IL_005d;
		}
	}
	{
		// if (thiefAnimator != null) thiefAnimator.SetBool("isHiding", value: true);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_6 = __this->___U3CU3E4__this_2;
		NullCheck(L_6);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_7 = L_6->___thiefAnimator_14;
		NullCheck(L_7);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_7, _stringLiteralB3EDA4B51FD2EF46EF8F85B7A9A675525465879A, (bool)1, NULL);
	}

IL_005d:
	{
		// attackButton.gameObject.SetActive(false);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_8 = __this->___U3CU3E4__this_2;
		NullCheck(L_8);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_9 = L_8->___attackButton_16;
		NullCheck(L_9);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_10;
		L_10 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_9, NULL);
		NullCheck(L_10);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_10, (bool)0, NULL);
		// vanishButton.gameObject.SetActive(false);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_11 = __this->___U3CU3E4__this_2;
		NullCheck(L_11);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_12 = L_11->___vanishButton_19;
		NullCheck(L_12);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_13;
		L_13 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_12, NULL);
		NullCheck(L_13);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_13, (bool)0, NULL);
		// thiefVanish = 2;
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_14 = __this->___U3CU3E4__this_2;
		NullCheck(L_14);
		L_14->___thiefVanish_36 = 2;
		// FindObjectOfType<AudioManager>().Play("ThiefVanish");
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* L_15;
		L_15 = Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473(Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473_RuntimeMethod_var);
		NullCheck(L_15);
		AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F(L_15, _stringLiteral5BBA5B50F9616AEF3B7677D007DDAF8112500D5D, NULL);
		// yield return new WaitForSeconds(1.050f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_16 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_16);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_16, (1.04999995f), NULL);
		__this->___U3CU3E2__current_1 = L_16;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_16);
		__this->___U3CU3E1__state_0 = 1;
		return (bool)1;
	}

IL_00c0:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// if (thiefAnimator != null) thiefAnimator.SetBool("isHiding", value: false);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_17 = __this->___U3CU3E4__this_2;
		NullCheck(L_17);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_18 = L_17->___thiefAnimator_14;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_19;
		L_19 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_18, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_2 = L_19;
		bool L_20 = V_2;
		if (!L_20)
		{
			goto IL_00f3;
		}
	}
	{
		// if (thiefAnimator != null) thiefAnimator.SetBool("isHiding", value: false);
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_21 = __this->___U3CU3E4__this_2;
		NullCheck(L_21);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_22 = L_21->___thiefAnimator_14;
		NullCheck(L_22);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_22, _stringLiteralB3EDA4B51FD2EF46EF8F85B7A9A675525465879A, (bool)0, NULL);
	}

IL_00f3:
	{
		// dialogueWindow.text = thief.unitName + " ???????? ??????????!";
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_23 = __this->___U3CU3E4__this_2;
		NullCheck(L_23);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_24 = L_23->___dialogueWindow_30;
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_25 = __this->___U3CU3E4__this_2;
		NullCheck(L_25);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_26 = L_25->___thief_29;
		NullCheck(L_26);
		String_t* L_27 = L_26->___unitName_4;
		String_t* L_28;
		L_28 = String_Concat_m9E3155FB84015C823606188F53B47CB44C444991(L_27, _stringLiteral4D20E6E7BB2152E0633CC878C78A584F0DBB74AA, NULL);
		NullCheck(L_24);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_24, L_28);
		// yield return new WaitForSeconds(0.95f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_29 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_29);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_29, (0.949999988f), NULL);
		__this->___U3CU3E2__current_1 = L_29;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_29);
		__this->___U3CU3E1__state_0 = 2;
		return (bool)1;
	}

IL_0137:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// state = BattleState.ENEMYTURN;
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_30 = __this->___U3CU3E4__this_2;
		NullCheck(L_30);
		L_30->___state_37 = 5;
		// StartCoroutine(EnemyTurn());
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_31 = __this->___U3CU3E4__this_2;
		BattleSystemLevelThree_tE4C95FE901F6549A5313857CF5D2607E0332F4CE* L_32 = __this->___U3CU3E4__this_2;
		NullCheck(L_32);
		RuntimeObject* L_33;
		L_33 = BattleSystemLevelThree_EnemyTurn_mCD795862C04A30A94295C1D9A6C6754AD05D5FAF(L_32, NULL);
		NullCheck(L_31);
		Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B* L_34;
		L_34 = MonoBehaviour_StartCoroutine_m4CAFF732AA28CD3BDC5363B44A863575530EC812(L_31, L_33, NULL);
		// }
		return (bool)0;
	}
}
// System.Object BattleSystemLevelThree/<PlayerVanish>d__62::System.Collections.Generic.IEnumerator<System.Object>.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CPlayerVanishU3Ed__62_System_Collections_Generic_IEnumeratorU3CSystem_ObjectU3E_get_Current_mCDDD35E16CD3725A0BB1BD881CF7417E4A560DCE (U3CPlayerVanishU3Ed__62_t121A709498D62AC2A5F3B57980FC00AA2CB5AE11* __this, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = __this->___U3CU3E2__current_1;
		return L_0;
	}
}
// System.Void BattleSystemLevelThree/<PlayerVanish>d__62::System.Collections.IEnumerator.Reset()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPlayerVanishU3Ed__62_System_Collections_IEnumerator_Reset_m4A86E743BB26B0892D31E0B5C47948DEC3C16487 (U3CPlayerVanishU3Ed__62_t121A709498D62AC2A5F3B57980FC00AA2CB5AE11* __this, const RuntimeMethod* method) 
{
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&U3CPlayerVanishU3Ed__62_System_Collections_IEnumerator_Reset_m4A86E743BB26B0892D31E0B5C47948DEC3C16487_RuntimeMethod_var)));
	}
}
// System.Object BattleSystemLevelThree/<PlayerVanish>d__62::System.Collections.IEnumerator.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CPlayerVanishU3Ed__62_System_Collections_IEnumerator_get_Current_m064C2D7A5C9BC3F2073294F27806A82AB6237527 (U3CPlayerVanishU3Ed__62_t121A709498D62AC2A5F3B57980FC00AA2CB5AE11* __this, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = __this->___U3CU3E2__current_1;
		return L_0;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void BattleSystemLevelTwo::Start()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BattleSystemLevelTwo_Start_m86C6AE69CC5F1DE92AD7AF7654F265C6B47E7843 (BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* __this, const RuntimeMethod* method) 
{
	{
		// state = BattleState.START;
		__this->___state_56 = 0;
		// StartCoroutine(SetupBattle());
		RuntimeObject* L_0;
		L_0 = BattleSystemLevelTwo_SetupBattle_m1116F5BFDC941B8E528D37BB2E340199B7429E0B(__this, NULL);
		Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B* L_1;
		L_1 = MonoBehaviour_StartCoroutine_m4CAFF732AA28CD3BDC5363B44A863575530EC812(__this, L_0, NULL);
		// }
		return;
	}
}
// System.Collections.IEnumerator BattleSystemLevelTwo::SetupBattle()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* BattleSystemLevelTwo_SetupBattle_m1116F5BFDC941B8E528D37BB2E340199B7429E0B (BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CSetupBattleU3Ed__69_t3DE76089CD5ACC45C121BA0C3DA104D6EE145B9A_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		U3CSetupBattleU3Ed__69_t3DE76089CD5ACC45C121BA0C3DA104D6EE145B9A* L_0 = (U3CSetupBattleU3Ed__69_t3DE76089CD5ACC45C121BA0C3DA104D6EE145B9A*)il2cpp_codegen_object_new(U3CSetupBattleU3Ed__69_t3DE76089CD5ACC45C121BA0C3DA104D6EE145B9A_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3CSetupBattleU3Ed__69__ctor_m2B0DF0C0ADC9A39B94B6E0664E86563F6E15F699(L_0, 0, NULL);
		U3CSetupBattleU3Ed__69_t3DE76089CD5ACC45C121BA0C3DA104D6EE145B9A* L_1 = L_0;
		NullCheck(L_1);
		L_1->___U3CU3E4__this_2 = __this;
		Il2CppCodeGenWriteBarrier((void**)(&L_1->___U3CU3E4__this_2), (void*)__this);
		return L_1;
	}
}
// System.Void BattleSystemLevelTwo::EnsureCollider(UnityEngine.GameObject)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BattleSystemLevelTwo_EnsureCollider_m95212A9DB5910EBF48F1B6B6AAD6A10AEB4CDE09 (BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* __this, GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___0_go, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&GameObject_AddComponent_TisBoxCollider_tFA5D239388334D6DE0B8FFDAD6825C5B03786E23_m655518C8454E418FE8CF0E4770881B7A2B12BB23_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&GameObject_AddComponent_TisMeshCollider_tB525E4DDE383252364ED0BDD32CF2B53914EE455_mFE0E36B3C1670C308B04C39EDC76838DD59826B7_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&GameObject_GetComponentInChildren_TisCollider_t1CC3163924FCD6C4CC2E816373A929C1E3D55E76_mCEB1DBA2CA3D840367BAC4D8B11329FAFDABD971_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&GameObject_GetComponentInChildren_TisMeshFilter_t6D1CE2473A1E45AC73013400585A1163BF66B2F5_m07852AD6D767DD6AA17149C42C54C3C7DC930B04_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	Collider_t1CC3163924FCD6C4CC2E816373A929C1E3D55E76* V_0 = NULL;
	MeshFilter_t6D1CE2473A1E45AC73013400585A1163BF66B2F5* V_1 = NULL;
	bool V_2 = false;
	bool V_3 = false;
	bool V_4 = false;
	MeshCollider_tB525E4DDE383252364ED0BDD32CF2B53914EE455* V_5 = NULL;
	int32_t G_B7_0 = 0;
	{
		// if (go == null) return;
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_0 = ___0_go;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_1;
		L_1 = Object_op_Equality_mB6120F782D83091EF56A198FCEBCF066DB4A9605(L_0, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_2 = L_1;
		bool L_2 = V_2;
		if (!L_2)
		{
			goto IL_000e;
		}
	}
	{
		// if (go == null) return;
		goto IL_006a;
	}

IL_000e:
	{
		// Collider existing = go.GetComponentInChildren<Collider>();
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_3 = ___0_go;
		NullCheck(L_3);
		Collider_t1CC3163924FCD6C4CC2E816373A929C1E3D55E76* L_4;
		L_4 = GameObject_GetComponentInChildren_TisCollider_t1CC3163924FCD6C4CC2E816373A929C1E3D55E76_mCEB1DBA2CA3D840367BAC4D8B11329FAFDABD971(L_3, GameObject_GetComponentInChildren_TisCollider_t1CC3163924FCD6C4CC2E816373A929C1E3D55E76_mCEB1DBA2CA3D840367BAC4D8B11329FAFDABD971_RuntimeMethod_var);
		V_0 = L_4;
		// if (existing != null) return;
		Collider_t1CC3163924FCD6C4CC2E816373A929C1E3D55E76* L_5 = V_0;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_6;
		L_6 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_5, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_3 = L_6;
		bool L_7 = V_3;
		if (!L_7)
		{
			goto IL_0022;
		}
	}
	{
		// if (existing != null) return;
		goto IL_006a;
	}

IL_0022:
	{
		// var mf = go.GetComponentInChildren<MeshFilter>();
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_8 = ___0_go;
		NullCheck(L_8);
		MeshFilter_t6D1CE2473A1E45AC73013400585A1163BF66B2F5* L_9;
		L_9 = GameObject_GetComponentInChildren_TisMeshFilter_t6D1CE2473A1E45AC73013400585A1163BF66B2F5_m07852AD6D767DD6AA17149C42C54C3C7DC930B04(L_8, GameObject_GetComponentInChildren_TisMeshFilter_t6D1CE2473A1E45AC73013400585A1163BF66B2F5_m07852AD6D767DD6AA17149C42C54C3C7DC930B04_RuntimeMethod_var);
		V_1 = L_9;
		// if (mf != null && mf.gameObject != null)
		MeshFilter_t6D1CE2473A1E45AC73013400585A1163BF66B2F5* L_10 = V_1;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_11;
		L_11 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_10, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		if (!L_11)
		{
			goto IL_0040;
		}
	}
	{
		MeshFilter_t6D1CE2473A1E45AC73013400585A1163BF66B2F5* L_12 = V_1;
		NullCheck(L_12);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_13;
		L_13 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_12, NULL);
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_14;
		L_14 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_13, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		G_B7_0 = ((int32_t)(L_14));
		goto IL_0041;
	}

IL_0040:
	{
		G_B7_0 = 0;
	}

IL_0041:
	{
		V_4 = (bool)G_B7_0;
		bool L_15 = V_4;
		if (!L_15)
		{
			goto IL_0061;
		}
	}
	{
		// var mc = mf.gameObject.AddComponent<MeshCollider>();
		MeshFilter_t6D1CE2473A1E45AC73013400585A1163BF66B2F5* L_16 = V_1;
		NullCheck(L_16);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_17;
		L_17 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_16, NULL);
		NullCheck(L_17);
		MeshCollider_tB525E4DDE383252364ED0BDD32CF2B53914EE455* L_18;
		L_18 = GameObject_AddComponent_TisMeshCollider_tB525E4DDE383252364ED0BDD32CF2B53914EE455_mFE0E36B3C1670C308B04C39EDC76838DD59826B7(L_17, GameObject_AddComponent_TisMeshCollider_tB525E4DDE383252364ED0BDD32CF2B53914EE455_mFE0E36B3C1670C308B04C39EDC76838DD59826B7_RuntimeMethod_var);
		V_5 = L_18;
		// mc.convex = true;
		MeshCollider_tB525E4DDE383252364ED0BDD32CF2B53914EE455* L_19 = V_5;
		NullCheck(L_19);
		MeshCollider_set_convex_m20482D687240D0921BA76B77983403E55A2E3CE1(L_19, (bool)1, NULL);
		goto IL_006a;
	}

IL_0061:
	{
		// go.AddComponent<BoxCollider>();
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_20 = ___0_go;
		NullCheck(L_20);
		BoxCollider_tFA5D239388334D6DE0B8FFDAD6825C5B03786E23* L_21;
		L_21 = GameObject_AddComponent_TisBoxCollider_tFA5D239388334D6DE0B8FFDAD6825C5B03786E23_m655518C8454E418FE8CF0E4770881B7A2B12BB23(L_20, GameObject_AddComponent_TisBoxCollider_tFA5D239388334D6DE0B8FFDAD6825C5B03786E23_m655518C8454E418FE8CF0E4770881B7A2B12BB23_RuntimeMethod_var);
	}

IL_006a:
	{
		// }
		return;
	}
}
// UnityEngine.Transform BattleSystemLevelTwo::FindChildRecursive(UnityEngine.Transform,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* BattleSystemLevelTwo_FindChildRecursive_m3D7FE0DA5D6030B30AFB09EA1661C3022BCC0846 (BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* __this, Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* ___0_parent, String_t* ___1_childName, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	bool V_0 = false;
	Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* V_1 = NULL;
	RuntimeObject* V_2 = NULL;
	Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* V_3 = NULL;
	Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* V_4 = NULL;
	bool V_5 = false;
	bool V_6 = false;
	RuntimeObject* V_7 = NULL;
	{
		// if (parent == null) return null;
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_0 = ___0_parent;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_1;
		L_1 = Object_op_Equality_mB6120F782D83091EF56A198FCEBCF066DB4A9605(L_0, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_0 = L_1;
		bool L_2 = V_0;
		if (!L_2)
		{
			goto IL_0010;
		}
	}
	{
		// if (parent == null) return null;
		V_1 = (Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1*)NULL;
		goto IL_007e;
	}

IL_0010:
	{
		// foreach (Transform t in parent)
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_3 = ___0_parent;
		NullCheck(L_3);
		RuntimeObject* L_4;
		L_4 = Transform_GetEnumerator_mA7E1C882ACA0C33E284711CD09971DEA3FFEF404(L_3, NULL);
		V_2 = L_4;
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_0065:
			{// begin finally (depth: 1)
				{
					RuntimeObject* L_5 = V_2;
					V_7 = ((RuntimeObject*)IsInst((RuntimeObject*)L_5, IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var));
					RuntimeObject* L_6 = V_7;
					if (!L_6)
					{
						goto IL_0079;
					}
				}
				{
					RuntimeObject* L_7 = V_7;
					NullCheck(L_7);
					InterfaceActionInvoker0::Invoke(0 /* System.Void System.IDisposable::Dispose() */, IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var, L_7);
				}

IL_0079:
				{
					return;
				}
			}// end finally (depth: 1)
		});
		try
		{// begin try (depth: 1)
			{
				goto IL_005b_1;
			}

IL_001a_1:
			{
				// foreach (Transform t in parent)
				RuntimeObject* L_8 = V_2;
				NullCheck(L_8);
				RuntimeObject* L_9;
				L_9 = InterfaceFuncInvoker0< RuntimeObject* >::Invoke(1 /* System.Object System.Collections.IEnumerator::get_Current() */, IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var, L_8);
				V_3 = ((Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1*)CastclassClass((RuntimeObject*)L_9, Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1_il2cpp_TypeInfo_var));
				// if (t.name == childName) return t;
				Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_10 = V_3;
				NullCheck(L_10);
				String_t* L_11;
				L_11 = Object_get_name_mAC2F6B897CF1303BA4249B4CB55271AFACBB6392(L_10, NULL);
				String_t* L_12 = ___1_childName;
				bool L_13;
				L_13 = String_op_Equality_m030E1B219352228970A076136E455C4E568C02C1(L_11, L_12, NULL);
				V_5 = L_13;
				bool L_14 = V_5;
				if (!L_14)
				{
					goto IL_003d_1;
				}
			}
			{
				// if (t.name == childName) return t;
				Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_15 = V_3;
				V_1 = L_15;
				goto IL_007e;
			}

IL_003d_1:
			{
				// var found = FindChildRecursive(t, childName);
				Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_16 = V_3;
				String_t* L_17 = ___1_childName;
				Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_18;
				L_18 = BattleSystemLevelTwo_FindChildRecursive_m3D7FE0DA5D6030B30AFB09EA1661C3022BCC0846(__this, L_16, L_17, NULL);
				V_4 = L_18;
				// if (found != null) return found;
				Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_19 = V_4;
				il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
				bool L_20;
				L_20 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_19, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
				V_6 = L_20;
				bool L_21 = V_6;
				if (!L_21)
				{
					goto IL_005a_1;
				}
			}
			{
				// if (found != null) return found;
				Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_22 = V_4;
				V_1 = L_22;
				goto IL_007e;
			}

IL_005a_1:
			{
			}

IL_005b_1:
			{
				// foreach (Transform t in parent)
				RuntimeObject* L_23 = V_2;
				NullCheck(L_23);
				bool L_24;
				L_24 = InterfaceFuncInvoker0< bool >::Invoke(0 /* System.Boolean System.Collections.IEnumerator::MoveNext() */, IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var, L_23);
				if (L_24)
				{
					goto IL_001a_1;
				}
			}
			{
				goto IL_007a;
			}
		}// end try (depth: 1)
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_007a:
	{
		// return null;
		V_1 = (Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1*)NULL;
		goto IL_007e;
	}

IL_007e:
	{
		// }
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_25 = V_1;
		return L_25;
	}
}
// System.Void BattleSystemLevelTwo::Update()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BattleSystemLevelTwo_Update_mDBD572F2062D244CAB4853460170EB7A78FBEC76 (BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	Camera_tA92CC927D7439999BC82DBEDC0AA45B470F9E184* V_0 = NULL;
	bool V_1 = false;
	Touch_t03E51455ED508492B3F278903A0114FA0E87B417 V_2;
	memset((&V_2), 0, sizeof(V_2));
	bool V_3 = false;
	bool V_4 = false;
	{
		// if (Input.touchCount > 0)
		int32_t L_0;
		L_0 = Input_get_touchCount_m057388BFC67A0F4CA53764B1022867ED81D01E39(NULL);
		V_1 = (bool)((((int32_t)L_0) > ((int32_t)0))? 1 : 0);
		bool L_1 = V_1;
		if (!L_1)
		{
			goto IL_0032;
		}
	}
	{
		// var t = Input.GetTouch(0);
		Touch_t03E51455ED508492B3F278903A0114FA0E87B417 L_2;
		L_2 = Input_GetTouch_m75D99FE801A94279874FA8DC6B6ADAD35F5123B1(0, NULL);
		V_2 = L_2;
		// if (t.phase == TouchPhase.Began)
		int32_t L_3;
		L_3 = Touch_get_phase_mB82409FB2BE1C32ABDBA6A72E52A099D28AB70B0((&V_2), NULL);
		V_3 = (bool)((((int32_t)L_3) == ((int32_t)0))? 1 : 0);
		bool L_4 = V_3;
		if (!L_4)
		{
			goto IL_0031;
		}
	}
	{
		// HandlePointer(t.position);
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_5;
		L_5 = Touch_get_position_m41B9EB0F3F3E1BE98CEB388253A9E31979CB964A((&V_2), NULL);
		BattleSystemLevelTwo_HandlePointer_m6F7A86749E8E3295AC8B96EF28F238317EF8CBFA(__this, L_5, NULL);
	}

IL_0031:
	{
	}

IL_0032:
	{
		// Camera cam = Camera.main;
		Camera_tA92CC927D7439999BC82DBEDC0AA45B470F9E184* L_6;
		L_6 = Camera_get_main_m52C992F18E05355ABB9EEB64A4BF2215E12762DF(NULL);
		V_0 = L_6;
		// if (cam != null)
		Camera_tA92CC927D7439999BC82DBEDC0AA45B470F9E184* L_7 = V_0;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_8;
		L_8 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_7, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_4 = L_8;
		bool L_9 = V_4;
		if (!L_9)
		{
			goto IL_008d;
		}
	}
	{
		// FaceHUDToCamera(mageHUDGO, cam);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_10 = __this->___mageHUDGO_63;
		Camera_tA92CC927D7439999BC82DBEDC0AA45B470F9E184* L_11 = V_0;
		BattleSystemLevelTwo_FaceHUDToCamera_m546FD838E6A544DE395B30C375BA14CDD9A54BBB(__this, L_10, L_11, NULL);
		// FaceHUDToCamera(warriorHUDGO, cam);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_12 = __this->___warriorHUDGO_64;
		Camera_tA92CC927D7439999BC82DBEDC0AA45B470F9E184* L_13 = V_0;
		BattleSystemLevelTwo_FaceHUDToCamera_m546FD838E6A544DE395B30C375BA14CDD9A54BBB(__this, L_12, L_13, NULL);
		// FaceHUDToCamera(thiefHUDGO, cam);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_14 = __this->___thiefHUDGO_65;
		Camera_tA92CC927D7439999BC82DBEDC0AA45B470F9E184* L_15 = V_0;
		BattleSystemLevelTwo_FaceHUDToCamera_m546FD838E6A544DE395B30C375BA14CDD9A54BBB(__this, L_14, L_15, NULL);
		// FaceHUDToCamera(gruntOneHUDGO, cam);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_16 = __this->___gruntOneHUDGO_66;
		Camera_tA92CC927D7439999BC82DBEDC0AA45B470F9E184* L_17 = V_0;
		BattleSystemLevelTwo_FaceHUDToCamera_m546FD838E6A544DE395B30C375BA14CDD9A54BBB(__this, L_16, L_17, NULL);
		// FaceHUDToCamera(gruntTwoHUDGO, cam);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_18 = __this->___gruntTwoHUDGO_67;
		Camera_tA92CC927D7439999BC82DBEDC0AA45B470F9E184* L_19 = V_0;
		BattleSystemLevelTwo_FaceHUDToCamera_m546FD838E6A544DE395B30C375BA14CDD9A54BBB(__this, L_18, L_19, NULL);
	}

IL_008d:
	{
		// }
		return;
	}
}
// System.Void BattleSystemLevelTwo::FaceHUDToCamera(UnityEngine.GameObject,UnityEngine.Camera)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BattleSystemLevelTwo_FaceHUDToCamera_m546FD838E6A544DE395B30C375BA14CDD9A54BBB (BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* __this, GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___0_hudGO, Camera_tA92CC927D7439999BC82DBEDC0AA45B470F9E184* ___1_cam, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	bool V_0 = false;
	{
		// if (hudGO == null) return;
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_0 = ___0_hudGO;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_1;
		L_1 = Object_op_Equality_mB6120F782D83091EF56A198FCEBCF066DB4A9605(L_0, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_0 = L_1;
		bool L_2 = V_0;
		if (!L_2)
		{
			goto IL_000e;
		}
	}
	{
		// if (hudGO == null) return;
		goto IL_003a;
	}

IL_000e:
	{
		// hudGO.transform.rotation = Quaternion.LookRotation(hudGO.transform.position - cam.transform.position);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_3 = ___0_hudGO;
		NullCheck(L_3);
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_4;
		L_4 = GameObject_get_transform_m0BC10ADFA1632166AE5544BDF9038A2650C2AE56(L_3, NULL);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_5 = ___0_hudGO;
		NullCheck(L_5);
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_6;
		L_6 = GameObject_get_transform_m0BC10ADFA1632166AE5544BDF9038A2650C2AE56(L_5, NULL);
		NullCheck(L_6);
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_7;
		L_7 = Transform_get_position_m69CD5FA214FDAE7BB701552943674846C220FDE1(L_6, NULL);
		Camera_tA92CC927D7439999BC82DBEDC0AA45B470F9E184* L_8 = ___1_cam;
		NullCheck(L_8);
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_9;
		L_9 = Component_get_transform_m2919A1D81931E6932C7F06D4C2F0AB8DDA9A5371(L_8, NULL);
		NullCheck(L_9);
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_10;
		L_10 = Transform_get_position_m69CD5FA214FDAE7BB701552943674846C220FDE1(L_9, NULL);
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_11;
		L_11 = Vector3_op_Subtraction_mE42023FF80067CB44A1D4A27EB7CF2B24CABB828_inline(L_7, L_10, NULL);
		Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974 L_12;
		L_12 = Quaternion_LookRotation_mDB2CCA75B8E1AB98104F2A6E1A1EA57D0D1298D7(L_11, NULL);
		NullCheck(L_4);
		Transform_set_rotation_m61340DE74726CF0F9946743A727C4D444397331D(L_4, L_12, NULL);
	}

IL_003a:
	{
		// }
		return;
	}
}
// System.Void BattleSystemLevelTwo::HandlePointer(UnityEngine.Vector2)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BattleSystemLevelTwo_HandlePointer_m6F7A86749E8E3295AC8B96EF28F238317EF8CBFA (BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* __this, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___0_screenPos, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Array_Sort_TisRaycastHit_t6F30BD0B38B56401CA833A1B87BD74F2ACD2F2B5_mFD3F5417D4D2204CE375C95CC2288AB4F5B8E673_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Comparison_1_t5A3269D71CFF48B1462FED00091AE93BBABC91E7_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Component_GetComponentInChildren_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_mEC365D5E42F67E647285E4DE9CEF229AD7D99D6D_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Component_GetComponentInParent_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_m8330E0FA14398E9D8FC8C7D2FAE0946FB87C406A_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CU3Ec_U3CHandlePointerU3Eb__74_0_m2E52E8BE8BD38E555A3AC92ED97C679AB640FA5A_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CU3Ec_tDE100785FB144C1C57D4DC8ACDC51286A007196D_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	Camera_tA92CC927D7439999BC82DBEDC0AA45B470F9E184* V_0 = NULL;
	Ray_t2B1742D7958DC05BDC3EFC7461D3593E1430DC00 V_1;
	memset((&V_1), 0, sizeof(V_1));
	RaycastHitU5BU5D_t008B8309DE422FE7567068D743D68054D5EBF1A8* V_2 = NULL;
	bool V_3 = false;
	bool V_4 = false;
	RaycastHitU5BU5D_t008B8309DE422FE7567068D743D68054D5EBF1A8* V_5 = NULL;
	int32_t V_6 = 0;
	RaycastHit_t6F30BD0B38B56401CA833A1B87BD74F2ACD2F2B5 V_7;
	memset((&V_7), 0, sizeof(V_7));
	Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* V_8 = NULL;
	bool V_9 = false;
	bool V_10 = false;
	int32_t G_B5_0 = 0;
	Comparison_1_t5A3269D71CFF48B1462FED00091AE93BBABC91E7* G_B9_0 = NULL;
	RaycastHitU5BU5D_t008B8309DE422FE7567068D743D68054D5EBF1A8* G_B9_1 = NULL;
	Comparison_1_t5A3269D71CFF48B1462FED00091AE93BBABC91E7* G_B8_0 = NULL;
	RaycastHitU5BU5D_t008B8309DE422FE7567068D743D68054D5EBF1A8* G_B8_1 = NULL;
	{
		// var cam = Camera.main;
		Camera_tA92CC927D7439999BC82DBEDC0AA45B470F9E184* L_0;
		L_0 = Camera_get_main_m52C992F18E05355ABB9EEB64A4BF2215E12762DF(NULL);
		V_0 = L_0;
		// if (cam == null) return;
		Camera_tA92CC927D7439999BC82DBEDC0AA45B470F9E184* L_1 = V_0;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_2;
		L_2 = Object_op_Equality_mB6120F782D83091EF56A198FCEBCF066DB4A9605(L_1, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_3 = L_2;
		bool L_3 = V_3;
		if (!L_3)
		{
			goto IL_0017;
		}
	}
	{
		// if (cam == null) return;
		goto IL_00e0;
	}

IL_0017:
	{
		// Ray ray = cam.ScreenPointToRay(screenPos);
		Camera_tA92CC927D7439999BC82DBEDC0AA45B470F9E184* L_4 = V_0;
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_5 = ___0_screenPos;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_6;
		L_6 = Vector2_op_Implicit_m6D9CABB2C791A192867D7A4559D132BE86DD3EB7_inline(L_5, NULL);
		NullCheck(L_4);
		Ray_t2B1742D7958DC05BDC3EFC7461D3593E1430DC00 L_7;
		L_7 = Camera_ScreenPointToRay_m2887B9A49880B7AB670C57D66B67D6A6689FE315(L_4, L_6, NULL);
		V_1 = L_7;
		// RaycastHit[] hits = Physics.RaycastAll(ray, maxDistance, layerMask);
		Ray_t2B1742D7958DC05BDC3EFC7461D3593E1430DC00 L_8 = V_1;
		float L_9 = __this->___maxDistance_59;
		LayerMask_t97CB6BDADEDC3D6423C7BCFEA7F86DA2EC6241DB L_10 = __this->___layerMask_60;
		int32_t L_11;
		L_11 = LayerMask_op_Implicit_m7F5A5B9D079281AC445ED39DEE1FCFA9D795810D(L_10, NULL);
		RaycastHitU5BU5D_t008B8309DE422FE7567068D743D68054D5EBF1A8* L_12;
		L_12 = Physics_RaycastAll_m4055619E0F7EFA04620EAA0517F8393C4EBCFE87(L_8, L_9, L_11, NULL);
		V_2 = L_12;
		// if (hits == null || hits.Length == 0) return;
		RaycastHitU5BU5D_t008B8309DE422FE7567068D743D68054D5EBF1A8* L_13 = V_2;
		if (!L_13)
		{
			goto IL_0046;
		}
	}
	{
		RaycastHitU5BU5D_t008B8309DE422FE7567068D743D68054D5EBF1A8* L_14 = V_2;
		NullCheck(L_14);
		G_B5_0 = ((((int32_t)(((RuntimeArray*)L_14)->max_length)) == ((int32_t)0))? 1 : 0);
		goto IL_0047;
	}

IL_0046:
	{
		G_B5_0 = 1;
	}

IL_0047:
	{
		V_4 = (bool)G_B5_0;
		bool L_15 = V_4;
		if (!L_15)
		{
			goto IL_0052;
		}
	}
	{
		// if (hits == null || hits.Length == 0) return;
		goto IL_00e0;
	}

IL_0052:
	{
		// System.Array.Sort(hits, (a, b) => a.distance.CompareTo(b.distance));
		RaycastHitU5BU5D_t008B8309DE422FE7567068D743D68054D5EBF1A8* L_16 = V_2;
		il2cpp_codegen_runtime_class_init_inline(U3CU3Ec_tDE100785FB144C1C57D4DC8ACDC51286A007196D_il2cpp_TypeInfo_var);
		Comparison_1_t5A3269D71CFF48B1462FED00091AE93BBABC91E7* L_17 = ((U3CU3Ec_tDE100785FB144C1C57D4DC8ACDC51286A007196D_StaticFields*)il2cpp_codegen_static_fields_for(U3CU3Ec_tDE100785FB144C1C57D4DC8ACDC51286A007196D_il2cpp_TypeInfo_var))->___U3CU3E9__74_0_1;
		Comparison_1_t5A3269D71CFF48B1462FED00091AE93BBABC91E7* L_18 = L_17;
		G_B8_0 = L_18;
		G_B8_1 = L_16;
		if (L_18)
		{
			G_B9_0 = L_18;
			G_B9_1 = L_16;
			goto IL_0072;
		}
	}
	{
		il2cpp_codegen_runtime_class_init_inline(U3CU3Ec_tDE100785FB144C1C57D4DC8ACDC51286A007196D_il2cpp_TypeInfo_var);
		U3CU3Ec_tDE100785FB144C1C57D4DC8ACDC51286A007196D* L_19 = ((U3CU3Ec_tDE100785FB144C1C57D4DC8ACDC51286A007196D_StaticFields*)il2cpp_codegen_static_fields_for(U3CU3Ec_tDE100785FB144C1C57D4DC8ACDC51286A007196D_il2cpp_TypeInfo_var))->___U3CU3E9_0;
		Comparison_1_t5A3269D71CFF48B1462FED00091AE93BBABC91E7* L_20 = (Comparison_1_t5A3269D71CFF48B1462FED00091AE93BBABC91E7*)il2cpp_codegen_object_new(Comparison_1_t5A3269D71CFF48B1462FED00091AE93BBABC91E7_il2cpp_TypeInfo_var);
		NullCheck(L_20);
		Comparison_1__ctor_m36EAA21C7F6D0230006DB0A6024580A54685757C(L_20, L_19, (intptr_t)((void*)U3CU3Ec_U3CHandlePointerU3Eb__74_0_m2E52E8BE8BD38E555A3AC92ED97C679AB640FA5A_RuntimeMethod_var), NULL);
		Comparison_1_t5A3269D71CFF48B1462FED00091AE93BBABC91E7* L_21 = L_20;
		((U3CU3Ec_tDE100785FB144C1C57D4DC8ACDC51286A007196D_StaticFields*)il2cpp_codegen_static_fields_for(U3CU3Ec_tDE100785FB144C1C57D4DC8ACDC51286A007196D_il2cpp_TypeInfo_var))->___U3CU3E9__74_0_1 = L_21;
		Il2CppCodeGenWriteBarrier((void**)(&((U3CU3Ec_tDE100785FB144C1C57D4DC8ACDC51286A007196D_StaticFields*)il2cpp_codegen_static_fields_for(U3CU3Ec_tDE100785FB144C1C57D4DC8ACDC51286A007196D_il2cpp_TypeInfo_var))->___U3CU3E9__74_0_1), (void*)L_21);
		G_B9_0 = L_21;
		G_B9_1 = G_B8_1;
	}

IL_0072:
	{
		Array_Sort_TisRaycastHit_t6F30BD0B38B56401CA833A1B87BD74F2ACD2F2B5_mFD3F5417D4D2204CE375C95CC2288AB4F5B8E673(G_B9_1, G_B9_0, Array_Sort_TisRaycastHit_t6F30BD0B38B56401CA833A1B87BD74F2ACD2F2B5_mFD3F5417D4D2204CE375C95CC2288AB4F5B8E673_RuntimeMethod_var);
		// foreach (var hit in hits)
		RaycastHitU5BU5D_t008B8309DE422FE7567068D743D68054D5EBF1A8* L_22 = V_2;
		V_5 = L_22;
		V_6 = 0;
		goto IL_00d8;
	}

IL_0081:
	{
		// foreach (var hit in hits)
		RaycastHitU5BU5D_t008B8309DE422FE7567068D743D68054D5EBF1A8* L_23 = V_5;
		int32_t L_24 = V_6;
		NullCheck(L_23);
		int32_t L_25 = L_24;
		RaycastHit_t6F30BD0B38B56401CA833A1B87BD74F2ACD2F2B5 L_26 = (L_23)->GetAt(static_cast<il2cpp_array_size_t>(L_25));
		V_7 = L_26;
		// var unit = hit.collider.GetComponentInParent<Unit>();
		Collider_t1CC3163924FCD6C4CC2E816373A929C1E3D55E76* L_27;
		L_27 = RaycastHit_get_collider_m84B160439BBEAB6D9E94B799F720E25C9E2D444D((&V_7), NULL);
		NullCheck(L_27);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_28;
		L_28 = Component_GetComponentInParent_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_m8330E0FA14398E9D8FC8C7D2FAE0946FB87C406A(L_27, Component_GetComponentInParent_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_m8330E0FA14398E9D8FC8C7D2FAE0946FB87C406A_RuntimeMethod_var);
		V_8 = L_28;
		// if (unit == null) unit = hit.collider.GetComponentInChildren<Unit>();
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_29 = V_8;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_30;
		L_30 = Object_op_Equality_mB6120F782D83091EF56A198FCEBCF066DB4A9605(L_29, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_9 = L_30;
		bool L_31 = V_9;
		if (!L_31)
		{
			goto IL_00b7;
		}
	}
	{
		// if (unit == null) unit = hit.collider.GetComponentInChildren<Unit>();
		Collider_t1CC3163924FCD6C4CC2E816373A929C1E3D55E76* L_32;
		L_32 = RaycastHit_get_collider_m84B160439BBEAB6D9E94B799F720E25C9E2D444D((&V_7), NULL);
		NullCheck(L_32);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_33;
		L_33 = Component_GetComponentInChildren_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_mEC365D5E42F67E647285E4DE9CEF229AD7D99D6D(L_32, Component_GetComponentInChildren_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_mEC365D5E42F67E647285E4DE9CEF229AD7D99D6D_RuntimeMethod_var);
		V_8 = L_33;
	}

IL_00b7:
	{
		// if (unit != null)
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_34 = V_8;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_35;
		L_35 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_34, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_10 = L_35;
		bool L_36 = V_10;
		if (!L_36)
		{
			goto IL_00d1;
		}
	}
	{
		// OnUnitTapped(unit);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_37 = V_8;
		VirtualActionInvoker1< Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* >::Invoke(4 /* System.Void BattleSystemBase::OnUnitTapped(Unit) */, __this, L_37);
		// return;
		goto IL_00e0;
	}

IL_00d1:
	{
		int32_t L_38 = V_6;
		V_6 = ((int32_t)il2cpp_codegen_add(L_38, 1));
	}

IL_00d8:
	{
		// foreach (var hit in hits)
		int32_t L_39 = V_6;
		RaycastHitU5BU5D_t008B8309DE422FE7567068D743D68054D5EBF1A8* L_40 = V_5;
		NullCheck(L_40);
		if ((((int32_t)L_39) < ((int32_t)((int32_t)(((RuntimeArray*)L_40)->max_length)))))
		{
			goto IL_0081;
		}
	}

IL_00e0:
	{
		// }
		return;
	}
}
// System.Void BattleSystemLevelTwo::OnUnitTapped(Unit)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BattleSystemLevelTwo_OnUnitTapped_m2686105F4619D25D276C974321E3F8D073457B03 (BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* __this, Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* ___0_tappedUnit, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Debug_t8394C7EEAECA3689C2C9B9DE9C7166D73596276F_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralE3D914A41C6413285E0A24918F2EC9EFADA98939);
		s_Il2CppMethodInitialized = true;
	}
	bool V_0 = false;
	bool V_1 = false;
	bool V_2 = false;
	bool V_3 = false;
	bool V_4 = false;
	bool V_5 = false;
	bool V_6 = false;
	bool V_7 = false;
	int32_t G_B6_0 = 0;
	int32_t G_B11_0 = 0;
	int32_t G_B16_0 = 0;
	int32_t G_B23_0 = 0;
	{
		// if (tappedUnit == null) return;
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_0 = ___0_tappedUnit;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_1;
		L_1 = Object_op_Equality_mB6120F782D83091EF56A198FCEBCF066DB4A9605(L_0, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_0 = L_1;
		bool L_2 = V_0;
		if (!L_2)
		{
			goto IL_0011;
		}
	}
	{
		// if (tappedUnit == null) return;
		goto IL_0144;
	}

IL_0011:
	{
		// Debug.Log("BattleSystemLevelTwo.OnUnitTapped: " + tappedUnit.unitName);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_3 = ___0_tappedUnit;
		NullCheck(L_3);
		String_t* L_4 = L_3->___unitName_4;
		String_t* L_5;
		L_5 = String_Concat_m9E3155FB84015C823606188F53B47CB44C444991(_stringLiteralE3D914A41C6413285E0A24918F2EC9EFADA98939, L_4, NULL);
		il2cpp_codegen_runtime_class_init_inline(Debug_t8394C7EEAECA3689C2C9B9DE9C7166D73596276F_il2cpp_TypeInfo_var);
		Debug_Log_m87A9A3C761FF5C43ED8A53B16190A53D08F818BB(L_5, NULL);
		// if (state == BattleState.PLAYERTURN)
		int32_t L_6 = __this->___state_56;
		V_1 = (bool)((((int32_t)L_6) == ((int32_t)1))? 1 : 0);
		bool L_7 = V_1;
		if (!L_7)
		{
			goto IL_00c9;
		}
	}
	{
		// if (tappedUnit == mage && mage.currentHP > 0)
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_8 = ___0_tappedUnit;
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_9 = __this->___mage_36;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_10;
		L_10 = Object_op_Equality_mB6120F782D83091EF56A198FCEBCF066DB4A9605(L_8, L_9, NULL);
		if (!L_10)
		{
			goto IL_0056;
		}
	}
	{
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_11 = __this->___mage_36;
		NullCheck(L_11);
		int32_t L_12 = L_11->___currentHP_8;
		G_B6_0 = ((((int32_t)L_12) > ((int32_t)0))? 1 : 0);
		goto IL_0057;
	}

IL_0056:
	{
		G_B6_0 = 0;
	}

IL_0057:
	{
		V_2 = (bool)G_B6_0;
		bool L_13 = V_2;
		if (!L_13)
		{
			goto IL_0068;
		}
	}
	{
		// SelectMage();
		BattleSystemLevelTwo_SelectMage_m8E943CE1E2BEF8D1CB2A59DA895A8BF76AF277B1(__this, NULL);
		// return;
		goto IL_0144;
	}

IL_0068:
	{
		// if (tappedUnit == warrior && warrior.currentHP > 0)
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_14 = ___0_tappedUnit;
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_15 = __this->___warrior_37;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_16;
		L_16 = Object_op_Equality_mB6120F782D83091EF56A198FCEBCF066DB4A9605(L_14, L_15, NULL);
		if (!L_16)
		{
			goto IL_0086;
		}
	}
	{
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_17 = __this->___warrior_37;
		NullCheck(L_17);
		int32_t L_18 = L_17->___currentHP_8;
		G_B11_0 = ((((int32_t)L_18) > ((int32_t)0))? 1 : 0);
		goto IL_0087;
	}

IL_0086:
	{
		G_B11_0 = 0;
	}

IL_0087:
	{
		V_3 = (bool)G_B11_0;
		bool L_19 = V_3;
		if (!L_19)
		{
			goto IL_0098;
		}
	}
	{
		// SelectWarrior();
		BattleSystemLevelTwo_SelectWarrior_m9F32E19D53A7B02AADEF3B6BDD3B3B49BBFFAEFA(__this, NULL);
		// return;
		goto IL_0144;
	}

IL_0098:
	{
		// if (tappedUnit == thief && thief.currentHP > 0)
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_20 = ___0_tappedUnit;
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_21 = __this->___thief_39;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_22;
		L_22 = Object_op_Equality_mB6120F782D83091EF56A198FCEBCF066DB4A9605(L_20, L_21, NULL);
		if (!L_22)
		{
			goto IL_00b6;
		}
	}
	{
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_23 = __this->___thief_39;
		NullCheck(L_23);
		int32_t L_24 = L_23->___currentHP_8;
		G_B16_0 = ((((int32_t)L_24) > ((int32_t)0))? 1 : 0);
		goto IL_00b7;
	}

IL_00b6:
	{
		G_B16_0 = 0;
	}

IL_00b7:
	{
		V_4 = (bool)G_B16_0;
		bool L_25 = V_4;
		if (!L_25)
		{
			goto IL_00c7;
		}
	}
	{
		// SelectThief();
		BattleSystemLevelTwo_SelectThief_m29036884BE206FAA309CAE41EB6EFE7E0255189D(__this, NULL);
		// return;
		goto IL_0144;
	}

IL_00c7:
	{
		// return;
		goto IL_0144;
	}

IL_00c9:
	{
		// if (awaitingTarget)
		bool L_26 = __this->___awaitingTarget_57;
		V_5 = L_26;
		bool L_27 = V_5;
		if (!L_27)
		{
			goto IL_0144;
		}
	}
	{
		// if (tappedUnit == gruntOne || tappedUnit == gruntTwo)
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_28 = ___0_tappedUnit;
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_29 = __this->___gruntOne_38;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_30;
		L_30 = Object_op_Equality_mB6120F782D83091EF56A198FCEBCF066DB4A9605(L_28, L_29, NULL);
		if (L_30)
		{
			goto IL_00f2;
		}
	}
	{
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_31 = ___0_tappedUnit;
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_32 = __this->___gruntTwo_40;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_33;
		L_33 = Object_op_Equality_mB6120F782D83091EF56A198FCEBCF066DB4A9605(L_31, L_32, NULL);
		G_B23_0 = ((int32_t)(L_33));
		goto IL_00f3;
	}

IL_00f2:
	{
		G_B23_0 = 1;
	}

IL_00f3:
	{
		V_6 = (bool)G_B23_0;
		bool L_34 = V_6;
		if (!L_34)
		{
			goto IL_0143;
		}
	}
	{
		// if (tappedUnit == gruntOne)
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_35 = ___0_tappedUnit;
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_36 = __this->___gruntOne_38;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_37;
		L_37 = Object_op_Equality_mB6120F782D83091EF56A198FCEBCF066DB4A9605(L_35, L_36, NULL);
		V_7 = L_37;
		bool L_38 = V_7;
		if (!L_38)
		{
			goto IL_011e;
		}
	}
	{
		// isClickedTwo = true;
		__this->___isClickedTwo_47 = (bool)1;
		// isClickedThree = false;
		__this->___isClickedThree_48 = (bool)0;
		goto IL_012e;
	}

IL_011e:
	{
		// isClickedTwo = false;
		__this->___isClickedTwo_47 = (bool)0;
		// isClickedThree = true;
		__this->___isClickedThree_48 = (bool)1;
	}

IL_012e:
	{
		// awaitingTarget = false;
		__this->___awaitingTarget_57 = (bool)0;
		// StartCoroutine(PlayerAttack());
		RuntimeObject* L_39;
		L_39 = BattleSystemLevelTwo_PlayerAttack_m8ED459A8B050F05F77EDAFD2E1F1A730E949EFEB(__this, NULL);
		Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B* L_40;
		L_40 = MonoBehaviour_StartCoroutine_m4CAFF732AA28CD3BDC5363B44A863575530EC812(__this, L_39, NULL);
	}

IL_0143:
	{
	}

IL_0144:
	{
		// }
		return;
	}
}
// System.Void BattleSystemLevelTwo::SelectMage()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BattleSystemLevelTwo_SelectMage_m8E943CE1E2BEF8D1CB2A59DA895A8BF76AF277B1 (BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	bool V_0 = false;
	bool V_1 = false;
	bool V_2 = false;
	bool V_3 = false;
	bool V_4 = false;
	{
		// awaitingTarget = false;
		__this->___awaitingTarget_57 = (bool)0;
		// if (attackButton != null) attackButton.gameObject.SetActive(true);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_0 = __this->___attackButton_19;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_1;
		L_1 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_0, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_0 = L_1;
		bool L_2 = V_0;
		if (!L_2)
		{
			goto IL_002a;
		}
	}
	{
		// if (attackButton != null) attackButton.gameObject.SetActive(true);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_3 = __this->___attackButton_19;
		NullCheck(L_3);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_4;
		L_4 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_3, NULL);
		NullCheck(L_4);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_4, (bool)1, NULL);
	}

IL_002a:
	{
		// if (healButton != null) healButton.gameObject.SetActive(true);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_5 = __this->___healButton_20;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_6;
		L_6 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_5, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_1 = L_6;
		bool L_7 = V_1;
		if (!L_7)
		{
			goto IL_004c;
		}
	}
	{
		// if (healButton != null) healButton.gameObject.SetActive(true);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_8 = __this->___healButton_20;
		NullCheck(L_8);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_9;
		L_9 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_8, NULL);
		NullCheck(L_9);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_9, (bool)1, NULL);
	}

IL_004c:
	{
		// if (mageBorderGO != null) mageBorderGO.SetActive(true);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_10 = __this->___mageBorderGO_68;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_11;
		L_11 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_10, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_2 = L_11;
		bool L_12 = V_2;
		if (!L_12)
		{
			goto IL_0069;
		}
	}
	{
		// if (mageBorderGO != null) mageBorderGO.SetActive(true);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_13 = __this->___mageBorderGO_68;
		NullCheck(L_13);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_13, (bool)1, NULL);
	}

IL_0069:
	{
		// if (warriorBorderGO != null) warriorBorderGO.SetActive(false);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_14 = __this->___warriorBorderGO_69;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_15;
		L_15 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_14, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_3 = L_15;
		bool L_16 = V_3;
		if (!L_16)
		{
			goto IL_0086;
		}
	}
	{
		// if (warriorBorderGO != null) warriorBorderGO.SetActive(false);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_17 = __this->___warriorBorderGO_69;
		NullCheck(L_17);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_17, (bool)0, NULL);
	}

IL_0086:
	{
		// if (thiefBorderGO != null) thiefBorderGO.SetActive(false);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_18 = __this->___thiefBorderGO_70;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_19;
		L_19 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_18, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_4 = L_19;
		bool L_20 = V_4;
		if (!L_20)
		{
			goto IL_00a5;
		}
	}
	{
		// if (thiefBorderGO != null) thiefBorderGO.SetActive(false);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_21 = __this->___thiefBorderGO_70;
		NullCheck(L_21);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_21, (bool)0, NULL);
	}

IL_00a5:
	{
		// state = BattleState.MAGETURN;
		__this->___state_56 = 2;
		// activeHero = ActiveHero.Mage;
		__this->___activeHero_58 = 1;
		// MageTurn();
		BattleSystemLevelTwo_MageTurn_m2A145DEADE234FEE0FC01E008D932B53DB8F5697(__this, NULL);
		// }
		return;
	}
}
// System.Void BattleSystemLevelTwo::SelectWarrior()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BattleSystemLevelTwo_SelectWarrior_m9F32E19D53A7B02AADEF3B6BDD3B3B49BBFFAEFA (BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	bool V_0 = false;
	bool V_1 = false;
	bool V_2 = false;
	bool V_3 = false;
	bool V_4 = false;
	{
		// awaitingTarget = false;
		__this->___awaitingTarget_57 = (bool)0;
		// if (attackButton != null) attackButton.gameObject.SetActive(true);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_0 = __this->___attackButton_19;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_1;
		L_1 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_0, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_0 = L_1;
		bool L_2 = V_0;
		if (!L_2)
		{
			goto IL_002a;
		}
	}
	{
		// if (attackButton != null) attackButton.gameObject.SetActive(true);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_3 = __this->___attackButton_19;
		NullCheck(L_3);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_4;
		L_4 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_3, NULL);
		NullCheck(L_4);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_4, (bool)1, NULL);
	}

IL_002a:
	{
		// if (blockButton != null) blockButton.gameObject.SetActive(true);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_5 = __this->___blockButton_21;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_6;
		L_6 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_5, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_1 = L_6;
		bool L_7 = V_1;
		if (!L_7)
		{
			goto IL_004c;
		}
	}
	{
		// if (blockButton != null) blockButton.gameObject.SetActive(true);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_8 = __this->___blockButton_21;
		NullCheck(L_8);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_9;
		L_9 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_8, NULL);
		NullCheck(L_9);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_9, (bool)1, NULL);
	}

IL_004c:
	{
		// if (mageBorderGO != null) mageBorderGO.SetActive(false);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_10 = __this->___mageBorderGO_68;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_11;
		L_11 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_10, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_2 = L_11;
		bool L_12 = V_2;
		if (!L_12)
		{
			goto IL_0069;
		}
	}
	{
		// if (mageBorderGO != null) mageBorderGO.SetActive(false);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_13 = __this->___mageBorderGO_68;
		NullCheck(L_13);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_13, (bool)0, NULL);
	}

IL_0069:
	{
		// if (warriorBorderGO != null) warriorBorderGO.SetActive(true);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_14 = __this->___warriorBorderGO_69;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_15;
		L_15 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_14, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_3 = L_15;
		bool L_16 = V_3;
		if (!L_16)
		{
			goto IL_0086;
		}
	}
	{
		// if (warriorBorderGO != null) warriorBorderGO.SetActive(true);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_17 = __this->___warriorBorderGO_69;
		NullCheck(L_17);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_17, (bool)1, NULL);
	}

IL_0086:
	{
		// if (thiefBorderGO != null) thiefBorderGO.SetActive(false);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_18 = __this->___thiefBorderGO_70;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_19;
		L_19 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_18, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_4 = L_19;
		bool L_20 = V_4;
		if (!L_20)
		{
			goto IL_00a5;
		}
	}
	{
		// if (thiefBorderGO != null) thiefBorderGO.SetActive(false);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_21 = __this->___thiefBorderGO_70;
		NullCheck(L_21);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_21, (bool)0, NULL);
	}

IL_00a5:
	{
		// state = BattleState.WARRIORTURN;
		__this->___state_56 = 3;
		// activeHero = ActiveHero.Warrior;
		__this->___activeHero_58 = 2;
		// WarriorTurn();
		BattleSystemLevelTwo_WarriorTurn_m42C4EAC75C58721BE23FE45F5FF85CA824BBF15D(__this, NULL);
		// }
		return;
	}
}
// System.Void BattleSystemLevelTwo::SelectThief()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BattleSystemLevelTwo_SelectThief_m29036884BE206FAA309CAE41EB6EFE7E0255189D (BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	bool V_0 = false;
	bool V_1 = false;
	bool V_2 = false;
	bool V_3 = false;
	bool V_4 = false;
	bool V_5 = false;
	int32_t G_B7_0 = 0;
	int32_t G_B9_0 = 0;
	{
		// awaitingTarget = false;
		__this->___awaitingTarget_57 = (bool)0;
		// if (attackButton != null) attackButton.gameObject.SetActive(true);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_0 = __this->___attackButton_19;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_1;
		L_1 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_0, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_0 = L_1;
		bool L_2 = V_0;
		if (!L_2)
		{
			goto IL_002a;
		}
	}
	{
		// if (attackButton != null) attackButton.gameObject.SetActive(true);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_3 = __this->___attackButton_19;
		NullCheck(L_3);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_4;
		L_4 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_3, NULL);
		NullCheck(L_4);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_4, (bool)1, NULL);
	}

IL_002a:
	{
		// if ((mage != null && mage.currentHP > 0) || (warrior != null && warrior.currentHP > 0))
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_5 = __this->___mage_36;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_6;
		L_6 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_5, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		if (!L_6)
		{
			goto IL_0046;
		}
	}
	{
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_7 = __this->___mage_36;
		NullCheck(L_7);
		int32_t L_8 = L_7->___currentHP_8;
		if ((((int32_t)L_8) > ((int32_t)0)))
		{
			goto IL_0067;
		}
	}

IL_0046:
	{
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_9 = __this->___warrior_37;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_10;
		L_10 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_9, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		if (!L_10)
		{
			goto IL_0064;
		}
	}
	{
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_11 = __this->___warrior_37;
		NullCheck(L_11);
		int32_t L_12 = L_11->___currentHP_8;
		G_B7_0 = ((((int32_t)L_12) > ((int32_t)0))? 1 : 0);
		goto IL_0065;
	}

IL_0064:
	{
		G_B7_0 = 0;
	}

IL_0065:
	{
		G_B9_0 = G_B7_0;
		goto IL_0068;
	}

IL_0067:
	{
		G_B9_0 = 1;
	}

IL_0068:
	{
		V_1 = (bool)G_B9_0;
		bool L_13 = V_1;
		if (!L_13)
		{
			goto IL_008e;
		}
	}
	{
		// if (vanishButton != null) vanishButton.gameObject.SetActive(true);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_14 = __this->___vanishButton_22;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_15;
		L_15 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_14, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_2 = L_15;
		bool L_16 = V_2;
		if (!L_16)
		{
			goto IL_008e;
		}
	}
	{
		// if (vanishButton != null) vanishButton.gameObject.SetActive(true);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_17 = __this->___vanishButton_22;
		NullCheck(L_17);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_18;
		L_18 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_17, NULL);
		NullCheck(L_18);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_18, (bool)1, NULL);
	}

IL_008e:
	{
		// if (mageBorderGO != null) mageBorderGO.SetActive(false);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_19 = __this->___mageBorderGO_68;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_20;
		L_20 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_19, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_3 = L_20;
		bool L_21 = V_3;
		if (!L_21)
		{
			goto IL_00ab;
		}
	}
	{
		// if (mageBorderGO != null) mageBorderGO.SetActive(false);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_22 = __this->___mageBorderGO_68;
		NullCheck(L_22);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_22, (bool)0, NULL);
	}

IL_00ab:
	{
		// if (warriorBorderGO != null) warriorBorderGO.SetActive(false);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_23 = __this->___warriorBorderGO_69;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_24;
		L_24 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_23, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_4 = L_24;
		bool L_25 = V_4;
		if (!L_25)
		{
			goto IL_00ca;
		}
	}
	{
		// if (warriorBorderGO != null) warriorBorderGO.SetActive(false);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_26 = __this->___warriorBorderGO_69;
		NullCheck(L_26);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_26, (bool)0, NULL);
	}

IL_00ca:
	{
		// if (thiefBorderGO != null) thiefBorderGO.SetActive(true);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_27 = __this->___thiefBorderGO_70;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_28;
		L_28 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_27, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_5 = L_28;
		bool L_29 = V_5;
		if (!L_29)
		{
			goto IL_00e9;
		}
	}
	{
		// if (thiefBorderGO != null) thiefBorderGO.SetActive(true);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_30 = __this->___thiefBorderGO_70;
		NullCheck(L_30);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_30, (bool)1, NULL);
	}

IL_00e9:
	{
		// state = BattleState.THIEFTURN;
		__this->___state_56 = 4;
		// activeHero = ActiveHero.Thief;
		__this->___activeHero_58 = 3;
		// ThiefTurn();
		BattleSystemLevelTwo_ThiefTurn_m793D27599B01C07D608A62F73339AE9F060B4F71(__this, NULL);
		// }
		return;
	}
}
// System.Void BattleSystemLevelTwo::PlayerTurn()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BattleSystemLevelTwo_PlayerTurn_mBD8FDCD2007B0D6F796ACBE7CEFF93D3597FB981 (BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral4B316B975D4A8E260AC50EDD307D15FEF43AEA86);
		s_Il2CppMethodInitialized = true;
	}
	bool V_0 = false;
	bool V_1 = false;
	bool V_2 = false;
	bool V_3 = false;
	bool V_4 = false;
	bool V_5 = false;
	int32_t G_B9_0 = 0;
	int32_t G_B14_0 = 0;
	int32_t G_B19_0 = 0;
	{
		// if (mageBorderGO != null) mageBorderGO.SetActive(false);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_0 = __this->___mageBorderGO_68;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_1;
		L_1 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_0, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_0 = L_1;
		bool L_2 = V_0;
		if (!L_2)
		{
			goto IL_001e;
		}
	}
	{
		// if (mageBorderGO != null) mageBorderGO.SetActive(false);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_3 = __this->___mageBorderGO_68;
		NullCheck(L_3);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_3, (bool)0, NULL);
	}

IL_001e:
	{
		// if (warriorBorderGO != null) warriorBorderGO.SetActive(false);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_4 = __this->___warriorBorderGO_69;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_5;
		L_5 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_4, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_1 = L_5;
		bool L_6 = V_1;
		if (!L_6)
		{
			goto IL_003b;
		}
	}
	{
		// if (warriorBorderGO != null) warriorBorderGO.SetActive(false);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_7 = __this->___warriorBorderGO_69;
		NullCheck(L_7);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_7, (bool)0, NULL);
	}

IL_003b:
	{
		// if (thiefBorderGO != null) thiefBorderGO.SetActive(false);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_8 = __this->___thiefBorderGO_70;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_9;
		L_9 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_8, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_2 = L_9;
		bool L_10 = V_2;
		if (!L_10)
		{
			goto IL_0058;
		}
	}
	{
		// if (thiefBorderGO != null) thiefBorderGO.SetActive(false);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_11 = __this->___thiefBorderGO_70;
		NullCheck(L_11);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_11, (bool)0, NULL);
	}

IL_0058:
	{
		// dialogueWindow.text = "???????? ?????:";
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_12 = __this->___dialogueWindow_41;
		NullCheck(L_12);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_12, _stringLiteral4B316B975D4A8E260AC50EDD307D15FEF43AEA86);
		// thiefVanish--;
		int32_t L_13 = __this->___thiefVanish_53;
		__this->___thiefVanish_53 = ((int32_t)il2cpp_codegen_subtract(L_13, 1));
		// warriorProtection--;
		int32_t L_14 = __this->___warriorProtection_52;
		__this->___warriorProtection_52 = ((int32_t)il2cpp_codegen_subtract(L_14, 1));
		// isClickedBlock = false;
		__this->___isClickedBlock_49 = (bool)0;
		// awaitingTarget = false;
		__this->___awaitingTarget_57 = (bool)0;
		// activeHero = ActiveHero.None;
		__this->___activeHero_58 = 0;
		// if (mage != null && MageHUD != null)
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_15 = __this->___mage_36;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_16;
		L_16 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_15, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		if (!L_16)
		{
			goto IL_00b6;
		}
	}
	{
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_17 = __this->___MageHUD_42;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_18;
		L_18 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_17, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		G_B9_0 = ((int32_t)(L_18));
		goto IL_00b7;
	}

IL_00b6:
	{
		G_B9_0 = 0;
	}

IL_00b7:
	{
		V_3 = (bool)G_B9_0;
		bool L_19 = V_3;
		if (!L_19)
		{
			goto IL_00cf;
		}
	}
	{
		// MageHUD.SetHUD(mage);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_20 = __this->___MageHUD_42;
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_21 = __this->___mage_36;
		NullCheck(L_20);
		BattleHUD_SetHUD_mE9EA33016DF965EC276136DBB7D260D13D6C31DC(L_20, L_21, NULL);
	}

IL_00cf:
	{
		// if (warrior != null && WarriorHUD != null)
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_22 = __this->___warrior_37;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_23;
		L_23 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_22, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		if (!L_23)
		{
			goto IL_00eb;
		}
	}
	{
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_24 = __this->___WarriorHUD_43;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_25;
		L_25 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_24, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		G_B14_0 = ((int32_t)(L_25));
		goto IL_00ec;
	}

IL_00eb:
	{
		G_B14_0 = 0;
	}

IL_00ec:
	{
		V_4 = (bool)G_B14_0;
		bool L_26 = V_4;
		if (!L_26)
		{
			goto IL_0106;
		}
	}
	{
		// WarriorHUD.SetHUD(warrior);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_27 = __this->___WarriorHUD_43;
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_28 = __this->___warrior_37;
		NullCheck(L_27);
		BattleHUD_SetHUD_mE9EA33016DF965EC276136DBB7D260D13D6C31DC(L_27, L_28, NULL);
	}

IL_0106:
	{
		// if (thief != null && ThiefHUD != null)
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_29 = __this->___thief_39;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_30;
		L_30 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_29, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		if (!L_30)
		{
			goto IL_0122;
		}
	}
	{
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_31 = __this->___ThiefHUD_45;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_32;
		L_32 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_31, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		G_B19_0 = ((int32_t)(L_32));
		goto IL_0123;
	}

IL_0122:
	{
		G_B19_0 = 0;
	}

IL_0123:
	{
		V_5 = (bool)G_B19_0;
		bool L_33 = V_5;
		if (!L_33)
		{
			goto IL_013d;
		}
	}
	{
		// ThiefHUD.SetHUD(thief);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_34 = __this->___ThiefHUD_45;
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_35 = __this->___thief_39;
		NullCheck(L_34);
		BattleHUD_SetHUD_mE9EA33016DF965EC276136DBB7D260D13D6C31DC(L_34, L_35, NULL);
	}

IL_013d:
	{
		// }
		return;
	}
}
// System.Collections.IEnumerator BattleSystemLevelTwo::EnemyTurn()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* BattleSystemLevelTwo_EnemyTurn_mB746B21A7B72107D67447D6C7FA54F2302FA497C (BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CEnemyTurnU3Ed__80_tC4C046007455360A14EF7E48933211CAE7986717_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		U3CEnemyTurnU3Ed__80_tC4C046007455360A14EF7E48933211CAE7986717* L_0 = (U3CEnemyTurnU3Ed__80_tC4C046007455360A14EF7E48933211CAE7986717*)il2cpp_codegen_object_new(U3CEnemyTurnU3Ed__80_tC4C046007455360A14EF7E48933211CAE7986717_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3CEnemyTurnU3Ed__80__ctor_m1F4D9DC61CD80A59CCDF271606202E091D9946FF(L_0, 0, NULL);
		U3CEnemyTurnU3Ed__80_tC4C046007455360A14EF7E48933211CAE7986717* L_1 = L_0;
		NullCheck(L_1);
		L_1->___U3CU3E4__this_2 = __this;
		Il2CppCodeGenWriteBarrier((void**)(&L_1->___U3CU3E4__this_2), (void*)__this);
		return L_1;
	}
}
// System.Void BattleSystemLevelTwo::EndBattle()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BattleSystemLevelTwo_EndBattle_mAA87EF9E547835E56DDBDA653CCAD5E9BE5D7DB0 (BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral0C73CA78E69F3B48CEAAC7B9D0196F51DF7B17CE);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral44C6AF1B3E28D148168EC8B55FA9A11BB59AC925);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral61AF72670C73A89224C00DADDC78C18D87C511A4);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralFF2C0F141295326FB2DA04432363D518914D6CB0);
		s_Il2CppMethodInitialized = true;
	}
	bool V_0 = false;
	bool V_1 = false;
	{
		// if (state == BattleState.WON)
		int32_t L_0 = __this->___state_56;
		V_0 = (bool)((((int32_t)L_0) == ((int32_t)6))? 1 : 0);
		bool L_1 = V_0;
		if (!L_1)
		{
			goto IL_003a;
		}
	}
	{
		// FindObjectOfType<AudioManager>().Play("EnemyDeath");
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* L_2;
		L_2 = Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473(Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473_RuntimeMethod_var);
		NullCheck(L_2);
		AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F(L_2, _stringLiteralFF2C0F141295326FB2DA04432363D518914D6CB0, NULL);
		// dialogueWindow.text = "?? ???????? ? ?????!";
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_3 = __this->___dialogueWindow_41;
		NullCheck(L_3);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_3, _stringLiteral44C6AF1B3E28D148168EC8B55FA9A11BB59AC925);
		// UpgradeCharacters();
		BattleSystemLevelTwo_UpgradeCharacters_m69C797DE856AE1001A3E029873E531464F285BF3(__this, NULL);
		goto IL_007c;
	}

IL_003a:
	{
		// else if (state == BattleState.LOST)
		int32_t L_4 = __this->___state_56;
		V_1 = (bool)((((int32_t)L_4) == ((int32_t)7))? 1 : 0);
		bool L_5 = V_1;
		if (!L_5)
		{
			goto IL_007c;
		}
	}
	{
		// FindObjectOfType<AudioManager>().Play("PlayerDeath");
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* L_6;
		L_6 = Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473(Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473_RuntimeMethod_var);
		NullCheck(L_6);
		AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F(L_6, _stringLiteral61AF72670C73A89224C00DADDC78C18D87C511A4, NULL);
		// dialogueWindow.text = "?? ?????????.";
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_7 = __this->___dialogueWindow_41;
		NullCheck(L_7);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_7, _stringLiteral0C73CA78E69F3B48CEAAC7B9D0196F51DF7B17CE);
		// restartButton.gameObject.SetActive(true);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_8 = __this->___restartButton_23;
		NullCheck(L_8);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_9;
		L_9 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_8, NULL);
		NullCheck(L_9);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_9, (bool)1, NULL);
	}

IL_007c:
	{
		// }
		return;
	}
}
// System.Void BattleSystemLevelTwo::UpgradeCharacters()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BattleSystemLevelTwo_UpgradeCharacters_m69C797DE856AE1001A3E029873E531464F285BF3 (BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	bool V_0 = false;
	bool V_1 = false;
	bool V_2 = false;
	{
		// UpgradePanel.gameObject.SetActive(true);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_0 = __this->___UpgradePanel_24;
		NullCheck(L_0);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_1;
		L_1 = GameObject_get_gameObject_m0878015B8CF7F5D432B583C187725810D27B57DC(L_0, NULL);
		NullCheck(L_1);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_1, (bool)1, NULL);
		// if (IsLevelUp.isMageUp == 1)
		int32_t L_2 = ((IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_StaticFields*)il2cpp_codegen_static_fields_for(IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_il2cpp_TypeInfo_var))->___isMageUp_0;
		V_0 = (bool)((((int32_t)L_2) == ((int32_t)1))? 1 : 0);
		bool L_3 = V_0;
		if (!L_3)
		{
			goto IL_0045;
		}
	}
	{
		// UpgradeMageText.gameObject.SetActive(false);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_4 = __this->___UpgradeMageText_25;
		NullCheck(L_4);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_5;
		L_5 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_4, NULL);
		NullCheck(L_5);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_5, (bool)0, NULL);
		// UpgradeMageButton.gameObject.SetActive(false);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_6 = __this->___UpgradeMageButton_28;
		NullCheck(L_6);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_7;
		L_7 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_6, NULL);
		NullCheck(L_7);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_7, (bool)0, NULL);
	}

IL_0045:
	{
		// MageHUD.SetHUD(mage);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_8 = __this->___MageHUD_42;
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_9 = __this->___mage_36;
		NullCheck(L_8);
		BattleHUD_SetHUD_mE9EA33016DF965EC276136DBB7D260D13D6C31DC(L_8, L_9, NULL);
		// if (IsLevelUp.isWarriorUp == 1)
		int32_t L_10 = ((IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_StaticFields*)il2cpp_codegen_static_fields_for(IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_il2cpp_TypeInfo_var))->___isWarriorUp_1;
		V_1 = (bool)((((int32_t)L_10) == ((int32_t)1))? 1 : 0);
		bool L_11 = V_1;
		if (!L_11)
		{
			goto IL_0089;
		}
	}
	{
		// UpgradeWarriorText.gameObject.SetActive(false);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_12 = __this->___UpgradeWarriorText_26;
		NullCheck(L_12);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_13;
		L_13 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_12, NULL);
		NullCheck(L_13);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_13, (bool)0, NULL);
		// UpgradeWarriorButton.gameObject.SetActive(false);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_14 = __this->___UpgradeWarriorButton_29;
		NullCheck(L_14);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_15;
		L_15 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_14, NULL);
		NullCheck(L_15);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_15, (bool)0, NULL);
	}

IL_0089:
	{
		// WarriorHUD.SetHUD(warrior);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_16 = __this->___WarriorHUD_43;
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_17 = __this->___warrior_37;
		NullCheck(L_16);
		BattleHUD_SetHUD_mE9EA33016DF965EC276136DBB7D260D13D6C31DC(L_16, L_17, NULL);
		// if (IsLevelUp.isThiefUp == 1)
		int32_t L_18 = ((IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_StaticFields*)il2cpp_codegen_static_fields_for(IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_il2cpp_TypeInfo_var))->___isThiefUp_2;
		V_2 = (bool)((((int32_t)L_18) == ((int32_t)1))? 1 : 0);
		bool L_19 = V_2;
		if (!L_19)
		{
			goto IL_00cd;
		}
	}
	{
		// UpgradeThiefText.gameObject.SetActive(false);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_20 = __this->___UpgradeThiefText_27;
		NullCheck(L_20);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_21;
		L_21 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_20, NULL);
		NullCheck(L_21);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_21, (bool)0, NULL);
		// UpgradeThiefButton.gameObject.SetActive(false);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_22 = __this->___UpgradeThiefButton_30;
		NullCheck(L_22);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_23;
		L_23 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_22, NULL);
		NullCheck(L_23);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_23, (bool)0, NULL);
	}

IL_00cd:
	{
		// }
		return;
	}
}
// System.Void BattleSystemLevelTwo::MageTurn()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BattleSystemLevelTwo_MageTurn_m2A145DEADE234FEE0FC01E008D932B53DB8F5697 (BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralE81ECCAC51B7613735E3C8352C9F9BAF08476E13);
		s_Il2CppMethodInitialized = true;
	}
	{
		// dialogueWindow.text = "???????? ????????:";
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_0 = __this->___dialogueWindow_41;
		NullCheck(L_0);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_0, _stringLiteralE81ECCAC51B7613735E3C8352C9F9BAF08476E13);
		// }
		return;
	}
}
// System.Void BattleSystemLevelTwo::WarriorTurn()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BattleSystemLevelTwo_WarriorTurn_m42C4EAC75C58721BE23FE45F5FF85CA824BBF15D (BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralE81ECCAC51B7613735E3C8352C9F9BAF08476E13);
		s_Il2CppMethodInitialized = true;
	}
	{
		// dialogueWindow.text = "???????? ????????:";
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_0 = __this->___dialogueWindow_41;
		NullCheck(L_0);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_0, _stringLiteralE81ECCAC51B7613735E3C8352C9F9BAF08476E13);
		// }
		return;
	}
}
// System.Void BattleSystemLevelTwo::ThiefTurn()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BattleSystemLevelTwo_ThiefTurn_m793D27599B01C07D608A62F73339AE9F060B4F71 (BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralE81ECCAC51B7613735E3C8352C9F9BAF08476E13);
		s_Il2CppMethodInitialized = true;
	}
	{
		// dialogueWindow.text = "???????? ????????:";
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_0 = __this->___dialogueWindow_41;
		NullCheck(L_0);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_0, _stringLiteralE81ECCAC51B7613735E3C8352C9F9BAF08476E13);
		// }
		return;
	}
}
// System.Collections.IEnumerator BattleSystemLevelTwo::PlayerAttack()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* BattleSystemLevelTwo_PlayerAttack_m8ED459A8B050F05F77EDAFD2E1F1A730E949EFEB (BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CPlayerAttackU3Ed__86_t878B3C0F471FC7AB3120BB4FF9CD04816080E367_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		U3CPlayerAttackU3Ed__86_t878B3C0F471FC7AB3120BB4FF9CD04816080E367* L_0 = (U3CPlayerAttackU3Ed__86_t878B3C0F471FC7AB3120BB4FF9CD04816080E367*)il2cpp_codegen_object_new(U3CPlayerAttackU3Ed__86_t878B3C0F471FC7AB3120BB4FF9CD04816080E367_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3CPlayerAttackU3Ed__86__ctor_mC46F744BE42F1BBAF738768C104025F178770845(L_0, 0, NULL);
		U3CPlayerAttackU3Ed__86_t878B3C0F471FC7AB3120BB4FF9CD04816080E367* L_1 = L_0;
		NullCheck(L_1);
		L_1->___U3CU3E4__this_2 = __this;
		Il2CppCodeGenWriteBarrier((void**)(&L_1->___U3CU3E4__this_2), (void*)__this);
		return L_1;
	}
}
// System.Collections.IEnumerator BattleSystemLevelTwo::PlayerHeal()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* BattleSystemLevelTwo_PlayerHeal_m8532B21E39813D8AE3D8FB363228F3E22EABF499 (BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CPlayerHealU3Ed__87_t7D0683AA07391A60BBD2C7E2064952EE78759605_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		U3CPlayerHealU3Ed__87_t7D0683AA07391A60BBD2C7E2064952EE78759605* L_0 = (U3CPlayerHealU3Ed__87_t7D0683AA07391A60BBD2C7E2064952EE78759605*)il2cpp_codegen_object_new(U3CPlayerHealU3Ed__87_t7D0683AA07391A60BBD2C7E2064952EE78759605_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3CPlayerHealU3Ed__87__ctor_mD3FD647A0D3AF69E677C58FE5752C50D584E3AAB(L_0, 0, NULL);
		U3CPlayerHealU3Ed__87_t7D0683AA07391A60BBD2C7E2064952EE78759605* L_1 = L_0;
		NullCheck(L_1);
		L_1->___U3CU3E4__this_2 = __this;
		Il2CppCodeGenWriteBarrier((void**)(&L_1->___U3CU3E4__this_2), (void*)__this);
		return L_1;
	}
}
// System.Collections.IEnumerator BattleSystemLevelTwo::PlayerBlock()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* BattleSystemLevelTwo_PlayerBlock_mB53DE2E12B0A7EFD1D8492E4139A338A1F8F6671 (BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CPlayerBlockU3Ed__88_tE47B8D66DA9BC06904203413EFB6C1CFCD503CB4_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		U3CPlayerBlockU3Ed__88_tE47B8D66DA9BC06904203413EFB6C1CFCD503CB4* L_0 = (U3CPlayerBlockU3Ed__88_tE47B8D66DA9BC06904203413EFB6C1CFCD503CB4*)il2cpp_codegen_object_new(U3CPlayerBlockU3Ed__88_tE47B8D66DA9BC06904203413EFB6C1CFCD503CB4_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3CPlayerBlockU3Ed__88__ctor_m3EC2DC2F3F9BF9EE0825A2465323DF447D9BBCA5(L_0, 0, NULL);
		U3CPlayerBlockU3Ed__88_tE47B8D66DA9BC06904203413EFB6C1CFCD503CB4* L_1 = L_0;
		NullCheck(L_1);
		L_1->___U3CU3E4__this_2 = __this;
		Il2CppCodeGenWriteBarrier((void**)(&L_1->___U3CU3E4__this_2), (void*)__this);
		return L_1;
	}
}
// System.Collections.IEnumerator BattleSystemLevelTwo::PlayerVanish()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* BattleSystemLevelTwo_PlayerVanish_m6FFAC42AE2371E22ABD16722F1745F5984599493 (BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CPlayerVanishU3Ed__89_t293FE7DBD95D87F647EE5CA0E7135B91163A1253_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		U3CPlayerVanishU3Ed__89_t293FE7DBD95D87F647EE5CA0E7135B91163A1253* L_0 = (U3CPlayerVanishU3Ed__89_t293FE7DBD95D87F647EE5CA0E7135B91163A1253*)il2cpp_codegen_object_new(U3CPlayerVanishU3Ed__89_t293FE7DBD95D87F647EE5CA0E7135B91163A1253_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3CPlayerVanishU3Ed__89__ctor_m46B166802B40EDA88B233B5B768C81C68A76C3DE(L_0, 0, NULL);
		U3CPlayerVanishU3Ed__89_t293FE7DBD95D87F647EE5CA0E7135B91163A1253* L_1 = L_0;
		NullCheck(L_1);
		L_1->___U3CU3E4__this_2 = __this;
		Il2CppCodeGenWriteBarrier((void**)(&L_1->___U3CU3E4__this_2), (void*)__this);
		return L_1;
	}
}
// System.Void BattleSystemLevelTwo::OnMageIconButton()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BattleSystemLevelTwo_OnMageIconButton_m6C4076C07B1495830E29FD27DB13E8489312DADE (BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* __this, const RuntimeMethod* method) 
{
	{
		// SelectMage();
		BattleSystemLevelTwo_SelectMage_m8E943CE1E2BEF8D1CB2A59DA895A8BF76AF277B1(__this, NULL);
		// }
		return;
	}
}
// System.Void BattleSystemLevelTwo::OnWarriorIconButton()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BattleSystemLevelTwo_OnWarriorIconButton_m9F411675278422B7534D00D619C40F4FECA10856 (BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* __this, const RuntimeMethod* method) 
{
	{
		// SelectWarrior();
		BattleSystemLevelTwo_SelectWarrior_m9F32E19D53A7B02AADEF3B6BDD3B3B49BBFFAEFA(__this, NULL);
		// }
		return;
	}
}
// System.Void BattleSystemLevelTwo::OnThiefIconButton()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BattleSystemLevelTwo_OnThiefIconButton_m0C7702C7819ED1C0E6DBAC074C8D5AFA60AE7FDE (BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* __this, const RuntimeMethod* method) 
{
	{
		// SelectThief();
		BattleSystemLevelTwo_SelectThief_m29036884BE206FAA309CAE41EB6EFE7E0255189D(__this, NULL);
		// }
		return;
	}
}
// System.Void BattleSystemLevelTwo::OnGruntOneIconButton()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BattleSystemLevelTwo_OnGruntOneIconButton_m0768697178C5A05620EAF76CE63D91F095633031 (BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* __this, const RuntimeMethod* method) 
{
	{
		// isClickedTwo = true;
		__this->___isClickedTwo_47 = (bool)1;
		// StartCoroutine(PlayerAttack());
		RuntimeObject* L_0;
		L_0 = BattleSystemLevelTwo_PlayerAttack_m8ED459A8B050F05F77EDAFD2E1F1A730E949EFEB(__this, NULL);
		Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B* L_1;
		L_1 = MonoBehaviour_StartCoroutine_m4CAFF732AA28CD3BDC5363B44A863575530EC812(__this, L_0, NULL);
		// }
		return;
	}
}
// System.Void BattleSystemLevelTwo::OnGruntTwoIconButton()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BattleSystemLevelTwo_OnGruntTwoIconButton_m35DB0762932BF61ADF247C1713FFBD306B058973 (BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* __this, const RuntimeMethod* method) 
{
	{
		// isClickedThree = true;
		__this->___isClickedThree_48 = (bool)1;
		// StartCoroutine(PlayerAttack());
		RuntimeObject* L_0;
		L_0 = BattleSystemLevelTwo_PlayerAttack_m8ED459A8B050F05F77EDAFD2E1F1A730E949EFEB(__this, NULL);
		Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B* L_1;
		L_1 = MonoBehaviour_StartCoroutine_m4CAFF732AA28CD3BDC5363B44A863575530EC812(__this, L_0, NULL);
		// }
		return;
	}
}
// System.Void BattleSystemLevelTwo::OnAttackButton()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BattleSystemLevelTwo_OnAttackButton_mFEC8D1F57F5CA4E6CCD76435A04D0DDADD0284ED (BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralE5385049B4B314E13CB10272704DD2FA091FE90C);
		s_Il2CppMethodInitialized = true;
	}
	bool V_0 = false;
	int32_t G_B4_0 = 0;
	{
		// if (state != BattleState.MAGETURN && state != BattleState.WARRIORTURN && state != BattleState.THIEFTURN)
		int32_t L_0 = __this->___state_56;
		if ((((int32_t)L_0) == ((int32_t)2)))
		{
			goto IL_0021;
		}
	}
	{
		int32_t L_1 = __this->___state_56;
		if ((((int32_t)L_1) == ((int32_t)3)))
		{
			goto IL_0021;
		}
	}
	{
		int32_t L_2 = __this->___state_56;
		G_B4_0 = ((((int32_t)((((int32_t)L_2) == ((int32_t)4))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		goto IL_0022;
	}

IL_0021:
	{
		G_B4_0 = 0;
	}

IL_0022:
	{
		V_0 = (bool)G_B4_0;
		bool L_3 = V_0;
		if (!L_3)
		{
			goto IL_0028;
		}
	}
	{
		// return;
		goto IL_0040;
	}

IL_0028:
	{
		// awaitingTarget = true;
		__this->___awaitingTarget_57 = (bool)1;
		// dialogueWindow.text = "???????? ????? ??? ?????";
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_4 = __this->___dialogueWindow_41;
		NullCheck(L_4);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_4, _stringLiteralE5385049B4B314E13CB10272704DD2FA091FE90C);
	}

IL_0040:
	{
		// }
		return;
	}
}
// System.Void BattleSystemLevelTwo::OnHealButton()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BattleSystemLevelTwo_OnHealButton_m7C8B50C5E1FAE1EF95E63DB2CB72026565C9B833 (BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* __this, const RuntimeMethod* method) 
{
	bool V_0 = false;
	{
		// if (state != BattleState.MAGETURN)
		int32_t L_0 = __this->___state_56;
		V_0 = (bool)((((int32_t)((((int32_t)L_0) == ((int32_t)2))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		bool L_1 = V_0;
		if (!L_1)
		{
			goto IL_0013;
		}
	}
	{
		// return;
		goto IL_0020;
	}

IL_0013:
	{
		// StartCoroutine(PlayerHeal());
		RuntimeObject* L_2;
		L_2 = BattleSystemLevelTwo_PlayerHeal_m8532B21E39813D8AE3D8FB363228F3E22EABF499(__this, NULL);
		Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B* L_3;
		L_3 = MonoBehaviour_StartCoroutine_m4CAFF732AA28CD3BDC5363B44A863575530EC812(__this, L_2, NULL);
	}

IL_0020:
	{
		// }
		return;
	}
}
// System.Void BattleSystemLevelTwo::OnBlockButton()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BattleSystemLevelTwo_OnBlockButton_m4224B5E36282A36D4966E6EAE3F6BEFA5A1CE3BB (BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* __this, const RuntimeMethod* method) 
{
	bool V_0 = false;
	{
		// if (state != BattleState.WARRIORTURN)
		int32_t L_0 = __this->___state_56;
		V_0 = (bool)((((int32_t)((((int32_t)L_0) == ((int32_t)3))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		bool L_1 = V_0;
		if (!L_1)
		{
			goto IL_0013;
		}
	}
	{
		// return;
		goto IL_0020;
	}

IL_0013:
	{
		// StartCoroutine(PlayerBlock());
		RuntimeObject* L_2;
		L_2 = BattleSystemLevelTwo_PlayerBlock_mB53DE2E12B0A7EFD1D8492E4139A338A1F8F6671(__this, NULL);
		Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B* L_3;
		L_3 = MonoBehaviour_StartCoroutine_m4CAFF732AA28CD3BDC5363B44A863575530EC812(__this, L_2, NULL);
	}

IL_0020:
	{
		// }
		return;
	}
}
// System.Void BattleSystemLevelTwo::OnVanishButton()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BattleSystemLevelTwo_OnVanishButton_m701F46552EDAEC9565A3258F1B2ED846225716A1 (BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* __this, const RuntimeMethod* method) 
{
	bool V_0 = false;
	{
		// if (state != BattleState.THIEFTURN)
		int32_t L_0 = __this->___state_56;
		V_0 = (bool)((((int32_t)((((int32_t)L_0) == ((int32_t)4))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		bool L_1 = V_0;
		if (!L_1)
		{
			goto IL_0013;
		}
	}
	{
		// return;
		goto IL_0020;
	}

IL_0013:
	{
		// StartCoroutine(PlayerVanish());
		RuntimeObject* L_2;
		L_2 = BattleSystemLevelTwo_PlayerVanish_m6FFAC42AE2371E22ABD16722F1745F5984599493(__this, NULL);
		Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B* L_3;
		L_3 = MonoBehaviour_StartCoroutine_m4CAFF732AA28CD3BDC5363B44A863575530EC812(__this, L_2, NULL);
	}

IL_0020:
	{
		// }
		return;
	}
}
// System.Void BattleSystemLevelTwo::OnMageUpgrade()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BattleSystemLevelTwo_OnMageUpgrade_m7402BCC7A73001A9A9DBBDABF9631B270D91B2F1 (BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SceneManager_tA0EF56A88ACA4A15731AF7FDC10A869FA4C698FA_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	Scene_tA1DC762B79745EB5140F054C884855B922318356 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		// IsLevelUp.isMageUp = 1;
		((IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_StaticFields*)il2cpp_codegen_static_fields_for(IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_il2cpp_TypeInfo_var))->___isMageUp_0 = 1;
		// SceneManager.LoadScene(SceneManager.GetActiveScene().buildIndex + 1);
		il2cpp_codegen_runtime_class_init_inline(SceneManager_tA0EF56A88ACA4A15731AF7FDC10A869FA4C698FA_il2cpp_TypeInfo_var);
		Scene_tA1DC762B79745EB5140F054C884855B922318356 L_0;
		L_0 = SceneManager_GetActiveScene_m0B320EC4302F51A71495D1CCD1A0FF9C2ED1FDC8(NULL);
		V_0 = L_0;
		int32_t L_1;
		L_1 = Scene_get_buildIndex_m82B6E0C96C85C952B7A2D794DB73CDA99AA9A57E((&V_0), NULL);
		SceneManager_LoadScene_m0957E62F2A0A0243C79394E5B74E8EFA86BE5ED1(((int32_t)il2cpp_codegen_add(L_1, 1)), NULL);
		// }
		return;
	}
}
// System.Void BattleSystemLevelTwo::OnWarriorUpgrade()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BattleSystemLevelTwo_OnWarriorUpgrade_m55C051B38236CBF79D5DF512E7AB72C7E0DE0F02 (BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SceneManager_tA0EF56A88ACA4A15731AF7FDC10A869FA4C698FA_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	Scene_tA1DC762B79745EB5140F054C884855B922318356 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		// IsLevelUp.isWarriorUp = 1;
		((IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_StaticFields*)il2cpp_codegen_static_fields_for(IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_il2cpp_TypeInfo_var))->___isWarriorUp_1 = 1;
		// SceneManager.LoadScene(SceneManager.GetActiveScene().buildIndex + 1);
		il2cpp_codegen_runtime_class_init_inline(SceneManager_tA0EF56A88ACA4A15731AF7FDC10A869FA4C698FA_il2cpp_TypeInfo_var);
		Scene_tA1DC762B79745EB5140F054C884855B922318356 L_0;
		L_0 = SceneManager_GetActiveScene_m0B320EC4302F51A71495D1CCD1A0FF9C2ED1FDC8(NULL);
		V_0 = L_0;
		int32_t L_1;
		L_1 = Scene_get_buildIndex_m82B6E0C96C85C952B7A2D794DB73CDA99AA9A57E((&V_0), NULL);
		SceneManager_LoadScene_m0957E62F2A0A0243C79394E5B74E8EFA86BE5ED1(((int32_t)il2cpp_codegen_add(L_1, 1)), NULL);
		// }
		return;
	}
}
// System.Void BattleSystemLevelTwo::OnThiefUpgrade()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BattleSystemLevelTwo_OnThiefUpgrade_m5B465A299EB601E5EEC166766F33E522D083F65C (BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SceneManager_tA0EF56A88ACA4A15731AF7FDC10A869FA4C698FA_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	Scene_tA1DC762B79745EB5140F054C884855B922318356 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		// IsLevelUp.isThiefUp = 1;
		((IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_StaticFields*)il2cpp_codegen_static_fields_for(IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_il2cpp_TypeInfo_var))->___isThiefUp_2 = 1;
		// SceneManager.LoadScene(SceneManager.GetActiveScene().buildIndex + 1);
		il2cpp_codegen_runtime_class_init_inline(SceneManager_tA0EF56A88ACA4A15731AF7FDC10A869FA4C698FA_il2cpp_TypeInfo_var);
		Scene_tA1DC762B79745EB5140F054C884855B922318356 L_0;
		L_0 = SceneManager_GetActiveScene_m0B320EC4302F51A71495D1CCD1A0FF9C2ED1FDC8(NULL);
		V_0 = L_0;
		int32_t L_1;
		L_1 = Scene_get_buildIndex_m82B6E0C96C85C952B7A2D794DB73CDA99AA9A57E((&V_0), NULL);
		SceneManager_LoadScene_m0957E62F2A0A0243C79394E5B74E8EFA86BE5ED1(((int32_t)il2cpp_codegen_add(L_1, 1)), NULL);
		// }
		return;
	}
}
// System.Void BattleSystemLevelTwo::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BattleSystemLevelTwo__ctor_mFDE0BDB9F7CDDC51FDA1C6655EDFF972BD48084E (BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* __this, const RuntimeMethod* method) 
{
	{
		// bool awaitingTarget = false; // ??????? ????? ????? ????? ??????? Attack
		__this->___awaitingTarget_57 = (bool)0;
		// ActiveHero activeHero = ActiveHero.None;
		__this->___activeHero_58 = 0;
		// public float maxDistance = 50f;
		__this->___maxDistance_59 = (50.0f);
		// public LayerMask layerMask = ~0;
		LayerMask_t97CB6BDADEDC3D6423C7BCFEA7F86DA2EC6241DB L_0;
		L_0 = LayerMask_op_Implicit_m01C8996A2CB2085328B9C33539C43139660D8222((-1), NULL);
		__this->___layerMask_60 = L_0;
		// public Vector3 hudOffset = new Vector3(0f, 0.5f, 0f);
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_1;
		memset((&L_1), 0, sizeof(L_1));
		Vector3__ctor_m376936E6B999EF1ECBE57D990A386303E2283DE0_inline((&L_1), (0.0f), (0.5f), (0.0f), /*hidden argument*/NULL);
		__this->___hudOffset_62 = L_1;
		BattleSystemBase__ctor_m5346AB9C7A850143E48AB96BFCD79CB2BCD8046C(__this, NULL);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void BattleSystemLevelTwo/<SetupBattle>d__69::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CSetupBattleU3Ed__69__ctor_m2B0DF0C0ADC9A39B94B6E0664E86563F6E15F699 (U3CSetupBattleU3Ed__69_t3DE76089CD5ACC45C121BA0C3DA104D6EE145B9A* __this, int32_t ___0_U3CU3E1__state, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		int32_t L_0 = ___0_U3CU3E1__state;
		__this->___U3CU3E1__state_0 = L_0;
		return;
	}
}
// System.Void BattleSystemLevelTwo/<SetupBattle>d__69::System.IDisposable.Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CSetupBattleU3Ed__69_System_IDisposable_Dispose_m7107924D73733668F680D9AFB8DD149029CE2B4B (U3CSetupBattleU3Ed__69_t3DE76089CD5ACC45C121BA0C3DA104D6EE145B9A* __this, const RuntimeMethod* method) 
{
	{
		return;
	}
}
// System.Boolean BattleSystemLevelTwo/<SetupBattle>d__69::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CSetupBattleU3Ed__69_MoveNext_mB1C496542FC0D4DCC846D2E145623CDFA7BF6570 (U3CSetupBattleU3Ed__69_t3DE76089CD5ACC45C121BA0C3DA104D6EE145B9A* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&GameObject_GetComponentInChildren_TisAnimator_t8A52E42AE54F76681838FE9E632683EF3952E883_m1E9AD091F9C98BEFECEB48E77CEB2BDE8ABA369B_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&GameObject_GetComponent_TisBattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8_m71E8A2F7E323332AE6151ABD5A21922402E51D3E_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&GameObject_GetComponent_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_m591861E25547FC556BBAB6E97DF3D27DF07D6E09_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_Instantiate_TisGameObject_t76FEDD663AB33C991A9C9A23129337651094216F_m58C654F1134533E29502629CA67645682B404811_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral0151243D266ED3969248BF3D0F80B55B14D7F69E);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral2EFB0CF3B7396A78FEBA1ADB029A27F42EBBB2D9);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	bool V_1 = false;
	bool V_2 = false;
	bool V_3 = false;
	bool V_4 = false;
	bool V_5 = false;
	bool V_6 = false;
	bool V_7 = false;
	bool V_8 = false;
	bool V_9 = false;
	bool V_10 = false;
	bool V_11 = false;
	bool V_12 = false;
	bool V_13 = false;
	bool V_14 = false;
	bool V_15 = false;
	bool V_16 = false;
	bool V_17 = false;
	int32_t G_B28_0 = 0;
	int32_t G_B33_0 = 0;
	int32_t G_B38_0 = 0;
	int32_t G_B43_0 = 0;
	int32_t G_B48_0 = 0;
	int32_t G_B53_0 = 0;
	int32_t G_B58_0 = 0;
	int32_t G_B63_0 = 0;
	{
		int32_t L_0 = __this->___U3CU3E1__state_0;
		V_0 = L_0;
		int32_t L_1 = V_0;
		if (!L_1)
		{
			goto IL_0012;
		}
	}
	{
		goto IL_000c;
	}

IL_000c:
	{
		int32_t L_2 = V_0;
		if ((((int32_t)L_2) == ((int32_t)1)))
		{
			goto IL_0014;
		}
	}
	{
		goto IL_0019;
	}

IL_0012:
	{
		goto IL_001b;
	}

IL_0014:
	{
		goto IL_0a0d;
	}

IL_0019:
	{
		return (bool)0;
	}

IL_001b:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// mageGO = Instantiate(magePrefab, mageBattleStation);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_3 = __this->___U3CU3E4__this_2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_4 = __this->___U3CU3E4__this_2;
		NullCheck(L_4);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_5 = L_4->___magePrefab_4;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_6 = __this->___U3CU3E4__this_2;
		NullCheck(L_6);
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_7 = L_6->___mageBattleStation_31;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_8;
		L_8 = Object_Instantiate_TisGameObject_t76FEDD663AB33C991A9C9A23129337651094216F_m58C654F1134533E29502629CA67645682B404811(L_5, L_7, Object_Instantiate_TisGameObject_t76FEDD663AB33C991A9C9A23129337651094216F_m58C654F1134533E29502629CA67645682B404811_RuntimeMethod_var);
		NullCheck(L_3);
		L_3->___mageGO_9 = L_8;
		Il2CppCodeGenWriteBarrier((void**)(&L_3->___mageGO_9), (void*)L_8);
		// mage = mageGO.GetComponent<Unit>();
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_9 = __this->___U3CU3E4__this_2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_10 = __this->___U3CU3E4__this_2;
		NullCheck(L_10);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_11 = L_10->___mageGO_9;
		NullCheck(L_11);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_12;
		L_12 = GameObject_GetComponent_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_m591861E25547FC556BBAB6E97DF3D27DF07D6E09(L_11, GameObject_GetComponent_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_m591861E25547FC556BBAB6E97DF3D27DF07D6E09_RuntimeMethod_var);
		NullCheck(L_9);
		L_9->___mage_36 = L_12;
		Il2CppCodeGenWriteBarrier((void**)(&L_9->___mage_36), (void*)L_12);
		// mageAnimator = mageGO.GetComponentInChildren<Animator>();
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_13 = __this->___U3CU3E4__this_2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_14 = __this->___U3CU3E4__this_2;
		NullCheck(L_14);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_15 = L_14->___mageGO_9;
		NullCheck(L_15);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_16;
		L_16 = GameObject_GetComponentInChildren_TisAnimator_t8A52E42AE54F76681838FE9E632683EF3952E883_m1E9AD091F9C98BEFECEB48E77CEB2BDE8ABA369B(L_15, GameObject_GetComponentInChildren_TisAnimator_t8A52E42AE54F76681838FE9E632683EF3952E883_m1E9AD091F9C98BEFECEB48E77CEB2BDE8ABA369B_RuntimeMethod_var);
		NullCheck(L_13);
		L_13->___mageAnimator_14 = L_16;
		Il2CppCodeGenWriteBarrier((void**)(&L_13->___mageAnimator_14), (void*)L_16);
		// EnsureCollider(mageGO);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_17 = __this->___U3CU3E4__this_2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_18 = __this->___U3CU3E4__this_2;
		NullCheck(L_18);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_19 = L_18->___mageGO_9;
		NullCheck(L_17);
		BattleSystemLevelTwo_EnsureCollider_m95212A9DB5910EBF48F1B6B6AAD6A10AEB4CDE09(L_17, L_19, NULL);
		// warriorGO = Instantiate(warriorPrefab, warriorBattleStation);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_20 = __this->___U3CU3E4__this_2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_21 = __this->___U3CU3E4__this_2;
		NullCheck(L_21);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_22 = L_21->___warriorPrefab_5;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_23 = __this->___U3CU3E4__this_2;
		NullCheck(L_23);
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_24 = L_23->___warriorBattleStation_32;
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_25;
		L_25 = Object_Instantiate_TisGameObject_t76FEDD663AB33C991A9C9A23129337651094216F_m58C654F1134533E29502629CA67645682B404811(L_22, L_24, Object_Instantiate_TisGameObject_t76FEDD663AB33C991A9C9A23129337651094216F_m58C654F1134533E29502629CA67645682B404811_RuntimeMethod_var);
		NullCheck(L_20);
		L_20->___warriorGO_10 = L_25;
		Il2CppCodeGenWriteBarrier((void**)(&L_20->___warriorGO_10), (void*)L_25);
		// warrior = warriorGO.GetComponent<Unit>();
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_26 = __this->___U3CU3E4__this_2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_27 = __this->___U3CU3E4__this_2;
		NullCheck(L_27);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_28 = L_27->___warriorGO_10;
		NullCheck(L_28);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_29;
		L_29 = GameObject_GetComponent_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_m591861E25547FC556BBAB6E97DF3D27DF07D6E09(L_28, GameObject_GetComponent_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_m591861E25547FC556BBAB6E97DF3D27DF07D6E09_RuntimeMethod_var);
		NullCheck(L_26);
		L_26->___warrior_37 = L_29;
		Il2CppCodeGenWriteBarrier((void**)(&L_26->___warrior_37), (void*)L_29);
		// warriorAnimator = warriorGO.GetComponentInChildren<Animator>();
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_30 = __this->___U3CU3E4__this_2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_31 = __this->___U3CU3E4__this_2;
		NullCheck(L_31);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_32 = L_31->___warriorGO_10;
		NullCheck(L_32);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_33;
		L_33 = GameObject_GetComponentInChildren_TisAnimator_t8A52E42AE54F76681838FE9E632683EF3952E883_m1E9AD091F9C98BEFECEB48E77CEB2BDE8ABA369B(L_32, GameObject_GetComponentInChildren_TisAnimator_t8A52E42AE54F76681838FE9E632683EF3952E883_m1E9AD091F9C98BEFECEB48E77CEB2BDE8ABA369B_RuntimeMethod_var);
		NullCheck(L_30);
		L_30->___warriorAnimator_15 = L_33;
		Il2CppCodeGenWriteBarrier((void**)(&L_30->___warriorAnimator_15), (void*)L_33);
		// EnsureCollider(warriorGO);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_34 = __this->___U3CU3E4__this_2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_35 = __this->___U3CU3E4__this_2;
		NullCheck(L_35);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_36 = L_35->___warriorGO_10;
		NullCheck(L_34);
		BattleSystemLevelTwo_EnsureCollider_m95212A9DB5910EBF48F1B6B6AAD6A10AEB4CDE09(L_34, L_36, NULL);
		// thiefGO = Instantiate(thiefPrefab, thiefBattleStation);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_37 = __this->___U3CU3E4__this_2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_38 = __this->___U3CU3E4__this_2;
		NullCheck(L_38);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_39 = L_38->___thiefPrefab_6;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_40 = __this->___U3CU3E4__this_2;
		NullCheck(L_40);
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_41 = L_40->___thiefBattleStation_33;
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_42;
		L_42 = Object_Instantiate_TisGameObject_t76FEDD663AB33C991A9C9A23129337651094216F_m58C654F1134533E29502629CA67645682B404811(L_39, L_41, Object_Instantiate_TisGameObject_t76FEDD663AB33C991A9C9A23129337651094216F_m58C654F1134533E29502629CA67645682B404811_RuntimeMethod_var);
		NullCheck(L_37);
		L_37->___thiefGO_11 = L_42;
		Il2CppCodeGenWriteBarrier((void**)(&L_37->___thiefGO_11), (void*)L_42);
		// thief = thiefGO.GetComponent<Unit>();
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_43 = __this->___U3CU3E4__this_2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_44 = __this->___U3CU3E4__this_2;
		NullCheck(L_44);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_45 = L_44->___thiefGO_11;
		NullCheck(L_45);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_46;
		L_46 = GameObject_GetComponent_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_m591861E25547FC556BBAB6E97DF3D27DF07D6E09(L_45, GameObject_GetComponent_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_m591861E25547FC556BBAB6E97DF3D27DF07D6E09_RuntimeMethod_var);
		NullCheck(L_43);
		L_43->___thief_39 = L_46;
		Il2CppCodeGenWriteBarrier((void**)(&L_43->___thief_39), (void*)L_46);
		// thiefAnimator = thiefGO.GetComponentInChildren<Animator>();
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_47 = __this->___U3CU3E4__this_2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_48 = __this->___U3CU3E4__this_2;
		NullCheck(L_48);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_49 = L_48->___thiefGO_11;
		NullCheck(L_49);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_50;
		L_50 = GameObject_GetComponentInChildren_TisAnimator_t8A52E42AE54F76681838FE9E632683EF3952E883_m1E9AD091F9C98BEFECEB48E77CEB2BDE8ABA369B(L_49, GameObject_GetComponentInChildren_TisAnimator_t8A52E42AE54F76681838FE9E632683EF3952E883_m1E9AD091F9C98BEFECEB48E77CEB2BDE8ABA369B_RuntimeMethod_var);
		NullCheck(L_47);
		L_47->___thiefAnimator_16 = L_50;
		Il2CppCodeGenWriteBarrier((void**)(&L_47->___thiefAnimator_16), (void*)L_50);
		// EnsureCollider(thiefGO);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_51 = __this->___U3CU3E4__this_2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_52 = __this->___U3CU3E4__this_2;
		NullCheck(L_52);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_53 = L_52->___thiefGO_11;
		NullCheck(L_51);
		BattleSystemLevelTwo_EnsureCollider_m95212A9DB5910EBF48F1B6B6AAD6A10AEB4CDE09(L_51, L_53, NULL);
		// gruntOneGO = Instantiate(gruntOnePrefab, gruntOneBattleStation);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_54 = __this->___U3CU3E4__this_2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_55 = __this->___U3CU3E4__this_2;
		NullCheck(L_55);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_56 = L_55->___gruntOnePrefab_7;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_57 = __this->___U3CU3E4__this_2;
		NullCheck(L_57);
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_58 = L_57->___gruntOneBattleStation_34;
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_59;
		L_59 = Object_Instantiate_TisGameObject_t76FEDD663AB33C991A9C9A23129337651094216F_m58C654F1134533E29502629CA67645682B404811(L_56, L_58, Object_Instantiate_TisGameObject_t76FEDD663AB33C991A9C9A23129337651094216F_m58C654F1134533E29502629CA67645682B404811_RuntimeMethod_var);
		NullCheck(L_54);
		L_54->___gruntOneGO_12 = L_59;
		Il2CppCodeGenWriteBarrier((void**)(&L_54->___gruntOneGO_12), (void*)L_59);
		// gruntOne = gruntOneGO.GetComponent<Unit>();
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_60 = __this->___U3CU3E4__this_2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_61 = __this->___U3CU3E4__this_2;
		NullCheck(L_61);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_62 = L_61->___gruntOneGO_12;
		NullCheck(L_62);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_63;
		L_63 = GameObject_GetComponent_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_m591861E25547FC556BBAB6E97DF3D27DF07D6E09(L_62, GameObject_GetComponent_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_m591861E25547FC556BBAB6E97DF3D27DF07D6E09_RuntimeMethod_var);
		NullCheck(L_60);
		L_60->___gruntOne_38 = L_63;
		Il2CppCodeGenWriteBarrier((void**)(&L_60->___gruntOne_38), (void*)L_63);
		// gruntOneAnimator = gruntOneGO.GetComponentInChildren<Animator>();
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_64 = __this->___U3CU3E4__this_2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_65 = __this->___U3CU3E4__this_2;
		NullCheck(L_65);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_66 = L_65->___gruntOneGO_12;
		NullCheck(L_66);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_67;
		L_67 = GameObject_GetComponentInChildren_TisAnimator_t8A52E42AE54F76681838FE9E632683EF3952E883_m1E9AD091F9C98BEFECEB48E77CEB2BDE8ABA369B(L_66, GameObject_GetComponentInChildren_TisAnimator_t8A52E42AE54F76681838FE9E632683EF3952E883_m1E9AD091F9C98BEFECEB48E77CEB2BDE8ABA369B_RuntimeMethod_var);
		NullCheck(L_64);
		L_64->___gruntOneAnimator_17 = L_67;
		Il2CppCodeGenWriteBarrier((void**)(&L_64->___gruntOneAnimator_17), (void*)L_67);
		// EnsureCollider(gruntOneGO);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_68 = __this->___U3CU3E4__this_2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_69 = __this->___U3CU3E4__this_2;
		NullCheck(L_69);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_70 = L_69->___gruntOneGO_12;
		NullCheck(L_68);
		BattleSystemLevelTwo_EnsureCollider_m95212A9DB5910EBF48F1B6B6AAD6A10AEB4CDE09(L_68, L_70, NULL);
		// gruntTwoGO = Instantiate(gruntTwoPrefab, gruntTwoBattleStation);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_71 = __this->___U3CU3E4__this_2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_72 = __this->___U3CU3E4__this_2;
		NullCheck(L_72);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_73 = L_72->___gruntTwoPrefab_8;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_74 = __this->___U3CU3E4__this_2;
		NullCheck(L_74);
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_75 = L_74->___gruntTwoBattleStation_35;
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_76;
		L_76 = Object_Instantiate_TisGameObject_t76FEDD663AB33C991A9C9A23129337651094216F_m58C654F1134533E29502629CA67645682B404811(L_73, L_75, Object_Instantiate_TisGameObject_t76FEDD663AB33C991A9C9A23129337651094216F_m58C654F1134533E29502629CA67645682B404811_RuntimeMethod_var);
		NullCheck(L_71);
		L_71->___gruntTwoGO_13 = L_76;
		Il2CppCodeGenWriteBarrier((void**)(&L_71->___gruntTwoGO_13), (void*)L_76);
		// gruntTwo = gruntTwoGO.GetComponent<Unit>();
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_77 = __this->___U3CU3E4__this_2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_78 = __this->___U3CU3E4__this_2;
		NullCheck(L_78);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_79 = L_78->___gruntTwoGO_13;
		NullCheck(L_79);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_80;
		L_80 = GameObject_GetComponent_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_m591861E25547FC556BBAB6E97DF3D27DF07D6E09(L_79, GameObject_GetComponent_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_m591861E25547FC556BBAB6E97DF3D27DF07D6E09_RuntimeMethod_var);
		NullCheck(L_77);
		L_77->___gruntTwo_40 = L_80;
		Il2CppCodeGenWriteBarrier((void**)(&L_77->___gruntTwo_40), (void*)L_80);
		// gruntTwoAnimator = gruntTwoGO.GetComponentInChildren<Animator>();
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_81 = __this->___U3CU3E4__this_2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_82 = __this->___U3CU3E4__this_2;
		NullCheck(L_82);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_83 = L_82->___gruntTwoGO_13;
		NullCheck(L_83);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_84;
		L_84 = GameObject_GetComponentInChildren_TisAnimator_t8A52E42AE54F76681838FE9E632683EF3952E883_m1E9AD091F9C98BEFECEB48E77CEB2BDE8ABA369B(L_83, GameObject_GetComponentInChildren_TisAnimator_t8A52E42AE54F76681838FE9E632683EF3952E883_m1E9AD091F9C98BEFECEB48E77CEB2BDE8ABA369B_RuntimeMethod_var);
		NullCheck(L_81);
		L_81->___gruntTwoAnimator_18 = L_84;
		Il2CppCodeGenWriteBarrier((void**)(&L_81->___gruntTwoAnimator_18), (void*)L_84);
		// EnsureCollider(gruntTwoGO);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_85 = __this->___U3CU3E4__this_2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_86 = __this->___U3CU3E4__this_2;
		NullCheck(L_86);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_87 = L_86->___gruntTwoGO_13;
		NullCheck(L_85);
		BattleSystemLevelTwo_EnsureCollider_m95212A9DB5910EBF48F1B6B6AAD6A10AEB4CDE09(L_85, L_87, NULL);
		// gruntOneRage = 1;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_88 = __this->___U3CU3E4__this_2;
		NullCheck(L_88);
		L_88->___gruntOneRage_54 = 1;
		// gruntTwoRage = 1;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_89 = __this->___U3CU3E4__this_2;
		NullCheck(L_89);
		L_89->___gruntTwoRage_55 = 1;
		// dialogueWindow.text = "????? ????? ????????? ???";
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_90 = __this->___U3CU3E4__this_2;
		NullCheck(L_90);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_91 = L_90->___dialogueWindow_41;
		NullCheck(L_91);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_91, _stringLiteral2EFB0CF3B7396A78FEBA1ADB029A27F42EBBB2D9);
		// if (worldHUDPrefab != null)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_92 = __this->___U3CU3E4__this_2;
		NullCheck(L_92);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_93 = L_92->___worldHUDPrefab_61;
		bool L_94;
		L_94 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_93, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_1 = L_94;
		bool L_95 = V_1;
		if (!L_95)
		{
			goto IL_06f7;
		}
	}
	{
		// if (mageGO != null)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_96 = __this->___U3CU3E4__this_2;
		NullCheck(L_96);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_97 = L_96->___mageGO_9;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_98;
		L_98 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_97, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_2 = L_98;
		bool L_99 = V_2;
		if (!L_99)
		{
			goto IL_03ac;
		}
	}
	{
		// mageHUDGO = Instantiate(worldHUDPrefab, mageGO.transform);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_100 = __this->___U3CU3E4__this_2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_101 = __this->___U3CU3E4__this_2;
		NullCheck(L_101);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_102 = L_101->___worldHUDPrefab_61;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_103 = __this->___U3CU3E4__this_2;
		NullCheck(L_103);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_104 = L_103->___mageGO_9;
		NullCheck(L_104);
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_105;
		L_105 = GameObject_get_transform_m0BC10ADFA1632166AE5544BDF9038A2650C2AE56(L_104, NULL);
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_106;
		L_106 = Object_Instantiate_TisGameObject_t76FEDD663AB33C991A9C9A23129337651094216F_m58C654F1134533E29502629CA67645682B404811(L_102, L_105, Object_Instantiate_TisGameObject_t76FEDD663AB33C991A9C9A23129337651094216F_m58C654F1134533E29502629CA67645682B404811_RuntimeMethod_var);
		NullCheck(L_100);
		L_100->___mageHUDGO_63 = L_106;
		Il2CppCodeGenWriteBarrier((void**)(&L_100->___mageHUDGO_63), (void*)L_106);
		// mageHUDGO.transform.localPosition = hudOffset;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_107 = __this->___U3CU3E4__this_2;
		NullCheck(L_107);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_108 = L_107->___mageHUDGO_63;
		NullCheck(L_108);
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_109;
		L_109 = GameObject_get_transform_m0BC10ADFA1632166AE5544BDF9038A2650C2AE56(L_108, NULL);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_110 = __this->___U3CU3E4__this_2;
		NullCheck(L_110);
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_111 = L_110->___hudOffset_62;
		NullCheck(L_109);
		Transform_set_localPosition_mDE1C997F7D79C0885210B7732B4BA50EE7D73134(L_109, L_111, NULL);
		// mageHUDGO.transform.localRotation = Quaternion.identity;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_112 = __this->___U3CU3E4__this_2;
		NullCheck(L_112);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_113 = L_112->___mageHUDGO_63;
		NullCheck(L_113);
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_114;
		L_114 = GameObject_get_transform_m0BC10ADFA1632166AE5544BDF9038A2650C2AE56(L_113, NULL);
		Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974 L_115;
		L_115 = Quaternion_get_identity_m7E701AE095ED10FD5EA0B50ABCFDE2EEFF2173A5_inline(NULL);
		NullCheck(L_114);
		Transform_set_localRotation_mAB4A011D134BA58AB780BECC0025CA65F16185FA(L_114, L_115, NULL);
		// MageHUD = mageHUDGO.GetComponent<BattleHUD>();
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_116 = __this->___U3CU3E4__this_2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_117 = __this->___U3CU3E4__this_2;
		NullCheck(L_117);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_118 = L_117->___mageHUDGO_63;
		NullCheck(L_118);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_119;
		L_119 = GameObject_GetComponent_TisBattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8_m71E8A2F7E323332AE6151ABD5A21922402E51D3E(L_118, GameObject_GetComponent_TisBattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8_m71E8A2F7E323332AE6151ABD5A21922402E51D3E_RuntimeMethod_var);
		NullCheck(L_116);
		L_116->___MageHUD_42 = L_119;
		Il2CppCodeGenWriteBarrier((void**)(&L_116->___MageHUD_42), (void*)L_119);
		// var t = FindChildRecursive(mageHUDGO.transform, "BorderHUD");
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_120 = __this->___U3CU3E4__this_2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_121 = __this->___U3CU3E4__this_2;
		NullCheck(L_121);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_122 = L_121->___mageHUDGO_63;
		NullCheck(L_122);
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_123;
		L_123 = GameObject_get_transform_m0BC10ADFA1632166AE5544BDF9038A2650C2AE56(L_122, NULL);
		NullCheck(L_120);
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_124;
		L_124 = BattleSystemLevelTwo_FindChildRecursive_m3D7FE0DA5D6030B30AFB09EA1661C3022BCC0846(L_120, L_123, _stringLiteral0151243D266ED3969248BF3D0F80B55B14D7F69E, NULL);
		__this->___U3CtU3E5__1_3 = L_124;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CtU3E5__1_3), (void*)L_124);
		// if (t != null) { mageBorderGO = t.gameObject; mageBorderGO.SetActive(false); }
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_125 = __this->___U3CtU3E5__1_3;
		bool L_126;
		L_126 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_125, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_3 = L_126;
		bool L_127 = V_3;
		if (!L_127)
		{
			goto IL_03a4;
		}
	}
	{
		// if (t != null) { mageBorderGO = t.gameObject; mageBorderGO.SetActive(false); }
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_128 = __this->___U3CU3E4__this_2;
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_129 = __this->___U3CtU3E5__1_3;
		NullCheck(L_129);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_130;
		L_130 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_129, NULL);
		NullCheck(L_128);
		L_128->___mageBorderGO_68 = L_130;
		Il2CppCodeGenWriteBarrier((void**)(&L_128->___mageBorderGO_68), (void*)L_130);
		// if (t != null) { mageBorderGO = t.gameObject; mageBorderGO.SetActive(false); }
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_131 = __this->___U3CU3E4__this_2;
		NullCheck(L_131);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_132 = L_131->___mageBorderGO_68;
		NullCheck(L_132);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_132, (bool)0, NULL);
	}

IL_03a4:
	{
		__this->___U3CtU3E5__1_3 = (Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1*)NULL;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CtU3E5__1_3), (void*)(Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1*)NULL);
	}

IL_03ac:
	{
		// if (warriorGO != null)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_133 = __this->___U3CU3E4__this_2;
		NullCheck(L_133);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_134 = L_133->___warriorGO_10;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_135;
		L_135 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_134, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_4 = L_135;
		bool L_136 = V_4;
		if (!L_136)
		{
			goto IL_04b3;
		}
	}
	{
		// warriorHUDGO = Instantiate(worldHUDPrefab, warriorGO.transform);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_137 = __this->___U3CU3E4__this_2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_138 = __this->___U3CU3E4__this_2;
		NullCheck(L_138);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_139 = L_138->___worldHUDPrefab_61;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_140 = __this->___U3CU3E4__this_2;
		NullCheck(L_140);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_141 = L_140->___warriorGO_10;
		NullCheck(L_141);
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_142;
		L_142 = GameObject_get_transform_m0BC10ADFA1632166AE5544BDF9038A2650C2AE56(L_141, NULL);
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_143;
		L_143 = Object_Instantiate_TisGameObject_t76FEDD663AB33C991A9C9A23129337651094216F_m58C654F1134533E29502629CA67645682B404811(L_139, L_142, Object_Instantiate_TisGameObject_t76FEDD663AB33C991A9C9A23129337651094216F_m58C654F1134533E29502629CA67645682B404811_RuntimeMethod_var);
		NullCheck(L_137);
		L_137->___warriorHUDGO_64 = L_143;
		Il2CppCodeGenWriteBarrier((void**)(&L_137->___warriorHUDGO_64), (void*)L_143);
		// warriorHUDGO.transform.localPosition = hudOffset;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_144 = __this->___U3CU3E4__this_2;
		NullCheck(L_144);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_145 = L_144->___warriorHUDGO_64;
		NullCheck(L_145);
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_146;
		L_146 = GameObject_get_transform_m0BC10ADFA1632166AE5544BDF9038A2650C2AE56(L_145, NULL);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_147 = __this->___U3CU3E4__this_2;
		NullCheck(L_147);
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_148 = L_147->___hudOffset_62;
		NullCheck(L_146);
		Transform_set_localPosition_mDE1C997F7D79C0885210B7732B4BA50EE7D73134(L_146, L_148, NULL);
		// warriorHUDGO.transform.localRotation = Quaternion.identity;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_149 = __this->___U3CU3E4__this_2;
		NullCheck(L_149);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_150 = L_149->___warriorHUDGO_64;
		NullCheck(L_150);
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_151;
		L_151 = GameObject_get_transform_m0BC10ADFA1632166AE5544BDF9038A2650C2AE56(L_150, NULL);
		Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974 L_152;
		L_152 = Quaternion_get_identity_m7E701AE095ED10FD5EA0B50ABCFDE2EEFF2173A5_inline(NULL);
		NullCheck(L_151);
		Transform_set_localRotation_mAB4A011D134BA58AB780BECC0025CA65F16185FA(L_151, L_152, NULL);
		// WarriorHUD = warriorHUDGO.GetComponent<BattleHUD>();
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_153 = __this->___U3CU3E4__this_2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_154 = __this->___U3CU3E4__this_2;
		NullCheck(L_154);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_155 = L_154->___warriorHUDGO_64;
		NullCheck(L_155);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_156;
		L_156 = GameObject_GetComponent_TisBattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8_m71E8A2F7E323332AE6151ABD5A21922402E51D3E(L_155, GameObject_GetComponent_TisBattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8_m71E8A2F7E323332AE6151ABD5A21922402E51D3E_RuntimeMethod_var);
		NullCheck(L_153);
		L_153->___WarriorHUD_43 = L_156;
		Il2CppCodeGenWriteBarrier((void**)(&L_153->___WarriorHUD_43), (void*)L_156);
		// var t = FindChildRecursive(warriorHUDGO.transform, "BorderHUD");
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_157 = __this->___U3CU3E4__this_2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_158 = __this->___U3CU3E4__this_2;
		NullCheck(L_158);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_159 = L_158->___warriorHUDGO_64;
		NullCheck(L_159);
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_160;
		L_160 = GameObject_get_transform_m0BC10ADFA1632166AE5544BDF9038A2650C2AE56(L_159, NULL);
		NullCheck(L_157);
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_161;
		L_161 = BattleSystemLevelTwo_FindChildRecursive_m3D7FE0DA5D6030B30AFB09EA1661C3022BCC0846(L_157, L_160, _stringLiteral0151243D266ED3969248BF3D0F80B55B14D7F69E, NULL);
		__this->___U3CtU3E5__2_4 = L_161;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CtU3E5__2_4), (void*)L_161);
		// if (t != null) { warriorBorderGO = t.gameObject; warriorBorderGO.SetActive(false); }
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_162 = __this->___U3CtU3E5__2_4;
		bool L_163;
		L_163 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_162, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_5 = L_163;
		bool L_164 = V_5;
		if (!L_164)
		{
			goto IL_04ab;
		}
	}
	{
		// if (t != null) { warriorBorderGO = t.gameObject; warriorBorderGO.SetActive(false); }
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_165 = __this->___U3CU3E4__this_2;
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_166 = __this->___U3CtU3E5__2_4;
		NullCheck(L_166);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_167;
		L_167 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_166, NULL);
		NullCheck(L_165);
		L_165->___warriorBorderGO_69 = L_167;
		Il2CppCodeGenWriteBarrier((void**)(&L_165->___warriorBorderGO_69), (void*)L_167);
		// if (t != null) { warriorBorderGO = t.gameObject; warriorBorderGO.SetActive(false); }
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_168 = __this->___U3CU3E4__this_2;
		NullCheck(L_168);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_169 = L_168->___warriorBorderGO_69;
		NullCheck(L_169);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_169, (bool)0, NULL);
	}

IL_04ab:
	{
		__this->___U3CtU3E5__2_4 = (Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1*)NULL;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CtU3E5__2_4), (void*)(Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1*)NULL);
	}

IL_04b3:
	{
		// if (thiefGO != null)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_170 = __this->___U3CU3E4__this_2;
		NullCheck(L_170);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_171 = L_170->___thiefGO_11;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_172;
		L_172 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_171, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_6 = L_172;
		bool L_173 = V_6;
		if (!L_173)
		{
			goto IL_05ba;
		}
	}
	{
		// thiefHUDGO = Instantiate(worldHUDPrefab, thiefGO.transform);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_174 = __this->___U3CU3E4__this_2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_175 = __this->___U3CU3E4__this_2;
		NullCheck(L_175);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_176 = L_175->___worldHUDPrefab_61;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_177 = __this->___U3CU3E4__this_2;
		NullCheck(L_177);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_178 = L_177->___thiefGO_11;
		NullCheck(L_178);
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_179;
		L_179 = GameObject_get_transform_m0BC10ADFA1632166AE5544BDF9038A2650C2AE56(L_178, NULL);
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_180;
		L_180 = Object_Instantiate_TisGameObject_t76FEDD663AB33C991A9C9A23129337651094216F_m58C654F1134533E29502629CA67645682B404811(L_176, L_179, Object_Instantiate_TisGameObject_t76FEDD663AB33C991A9C9A23129337651094216F_m58C654F1134533E29502629CA67645682B404811_RuntimeMethod_var);
		NullCheck(L_174);
		L_174->___thiefHUDGO_65 = L_180;
		Il2CppCodeGenWriteBarrier((void**)(&L_174->___thiefHUDGO_65), (void*)L_180);
		// thiefHUDGO.transform.localPosition = hudOffset;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_181 = __this->___U3CU3E4__this_2;
		NullCheck(L_181);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_182 = L_181->___thiefHUDGO_65;
		NullCheck(L_182);
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_183;
		L_183 = GameObject_get_transform_m0BC10ADFA1632166AE5544BDF9038A2650C2AE56(L_182, NULL);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_184 = __this->___U3CU3E4__this_2;
		NullCheck(L_184);
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_185 = L_184->___hudOffset_62;
		NullCheck(L_183);
		Transform_set_localPosition_mDE1C997F7D79C0885210B7732B4BA50EE7D73134(L_183, L_185, NULL);
		// thiefHUDGO.transform.localRotation = Quaternion.identity;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_186 = __this->___U3CU3E4__this_2;
		NullCheck(L_186);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_187 = L_186->___thiefHUDGO_65;
		NullCheck(L_187);
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_188;
		L_188 = GameObject_get_transform_m0BC10ADFA1632166AE5544BDF9038A2650C2AE56(L_187, NULL);
		Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974 L_189;
		L_189 = Quaternion_get_identity_m7E701AE095ED10FD5EA0B50ABCFDE2EEFF2173A5_inline(NULL);
		NullCheck(L_188);
		Transform_set_localRotation_mAB4A011D134BA58AB780BECC0025CA65F16185FA(L_188, L_189, NULL);
		// ThiefHUD = thiefHUDGO.GetComponent<BattleHUD>();
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_190 = __this->___U3CU3E4__this_2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_191 = __this->___U3CU3E4__this_2;
		NullCheck(L_191);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_192 = L_191->___thiefHUDGO_65;
		NullCheck(L_192);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_193;
		L_193 = GameObject_GetComponent_TisBattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8_m71E8A2F7E323332AE6151ABD5A21922402E51D3E(L_192, GameObject_GetComponent_TisBattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8_m71E8A2F7E323332AE6151ABD5A21922402E51D3E_RuntimeMethod_var);
		NullCheck(L_190);
		L_190->___ThiefHUD_45 = L_193;
		Il2CppCodeGenWriteBarrier((void**)(&L_190->___ThiefHUD_45), (void*)L_193);
		// var t = FindChildRecursive(thiefHUDGO.transform, "BorderHUD");
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_194 = __this->___U3CU3E4__this_2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_195 = __this->___U3CU3E4__this_2;
		NullCheck(L_195);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_196 = L_195->___thiefHUDGO_65;
		NullCheck(L_196);
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_197;
		L_197 = GameObject_get_transform_m0BC10ADFA1632166AE5544BDF9038A2650C2AE56(L_196, NULL);
		NullCheck(L_194);
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_198;
		L_198 = BattleSystemLevelTwo_FindChildRecursive_m3D7FE0DA5D6030B30AFB09EA1661C3022BCC0846(L_194, L_197, _stringLiteral0151243D266ED3969248BF3D0F80B55B14D7F69E, NULL);
		__this->___U3CtU3E5__3_5 = L_198;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CtU3E5__3_5), (void*)L_198);
		// if (t != null) { thiefBorderGO = t.gameObject; thiefBorderGO.SetActive(false); }
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_199 = __this->___U3CtU3E5__3_5;
		bool L_200;
		L_200 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_199, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_7 = L_200;
		bool L_201 = V_7;
		if (!L_201)
		{
			goto IL_05b2;
		}
	}
	{
		// if (t != null) { thiefBorderGO = t.gameObject; thiefBorderGO.SetActive(false); }
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_202 = __this->___U3CU3E4__this_2;
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_203 = __this->___U3CtU3E5__3_5;
		NullCheck(L_203);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_204;
		L_204 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_203, NULL);
		NullCheck(L_202);
		L_202->___thiefBorderGO_70 = L_204;
		Il2CppCodeGenWriteBarrier((void**)(&L_202->___thiefBorderGO_70), (void*)L_204);
		// if (t != null) { thiefBorderGO = t.gameObject; thiefBorderGO.SetActive(false); }
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_205 = __this->___U3CU3E4__this_2;
		NullCheck(L_205);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_206 = L_205->___thiefBorderGO_70;
		NullCheck(L_206);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_206, (bool)0, NULL);
	}

IL_05b2:
	{
		__this->___U3CtU3E5__3_5 = (Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1*)NULL;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CtU3E5__3_5), (void*)(Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1*)NULL);
	}

IL_05ba:
	{
		// if (gruntOneGO != null)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_207 = __this->___U3CU3E4__this_2;
		NullCheck(L_207);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_208 = L_207->___gruntOneGO_12;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_209;
		L_209 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_208, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_8 = L_209;
		bool L_210 = V_8;
		if (!L_210)
		{
			goto IL_0658;
		}
	}
	{
		// gruntOneHUDGO = Instantiate(worldHUDPrefab, gruntOneGO.transform);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_211 = __this->___U3CU3E4__this_2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_212 = __this->___U3CU3E4__this_2;
		NullCheck(L_212);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_213 = L_212->___worldHUDPrefab_61;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_214 = __this->___U3CU3E4__this_2;
		NullCheck(L_214);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_215 = L_214->___gruntOneGO_12;
		NullCheck(L_215);
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_216;
		L_216 = GameObject_get_transform_m0BC10ADFA1632166AE5544BDF9038A2650C2AE56(L_215, NULL);
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_217;
		L_217 = Object_Instantiate_TisGameObject_t76FEDD663AB33C991A9C9A23129337651094216F_m58C654F1134533E29502629CA67645682B404811(L_213, L_216, Object_Instantiate_TisGameObject_t76FEDD663AB33C991A9C9A23129337651094216F_m58C654F1134533E29502629CA67645682B404811_RuntimeMethod_var);
		NullCheck(L_211);
		L_211->___gruntOneHUDGO_66 = L_217;
		Il2CppCodeGenWriteBarrier((void**)(&L_211->___gruntOneHUDGO_66), (void*)L_217);
		// gruntOneHUDGO.transform.localPosition = hudOffset;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_218 = __this->___U3CU3E4__this_2;
		NullCheck(L_218);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_219 = L_218->___gruntOneHUDGO_66;
		NullCheck(L_219);
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_220;
		L_220 = GameObject_get_transform_m0BC10ADFA1632166AE5544BDF9038A2650C2AE56(L_219, NULL);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_221 = __this->___U3CU3E4__this_2;
		NullCheck(L_221);
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_222 = L_221->___hudOffset_62;
		NullCheck(L_220);
		Transform_set_localPosition_mDE1C997F7D79C0885210B7732B4BA50EE7D73134(L_220, L_222, NULL);
		// gruntOneHUDGO.transform.localRotation = Quaternion.identity;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_223 = __this->___U3CU3E4__this_2;
		NullCheck(L_223);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_224 = L_223->___gruntOneHUDGO_66;
		NullCheck(L_224);
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_225;
		L_225 = GameObject_get_transform_m0BC10ADFA1632166AE5544BDF9038A2650C2AE56(L_224, NULL);
		Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974 L_226;
		L_226 = Quaternion_get_identity_m7E701AE095ED10FD5EA0B50ABCFDE2EEFF2173A5_inline(NULL);
		NullCheck(L_225);
		Transform_set_localRotation_mAB4A011D134BA58AB780BECC0025CA65F16185FA(L_225, L_226, NULL);
		// GruntOneHUD = gruntOneHUDGO.GetComponent<BattleHUD>();
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_227 = __this->___U3CU3E4__this_2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_228 = __this->___U3CU3E4__this_2;
		NullCheck(L_228);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_229 = L_228->___gruntOneHUDGO_66;
		NullCheck(L_229);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_230;
		L_230 = GameObject_GetComponent_TisBattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8_m71E8A2F7E323332AE6151ABD5A21922402E51D3E(L_229, GameObject_GetComponent_TisBattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8_m71E8A2F7E323332AE6151ABD5A21922402E51D3E_RuntimeMethod_var);
		NullCheck(L_227);
		L_227->___GruntOneHUD_44 = L_230;
		Il2CppCodeGenWriteBarrier((void**)(&L_227->___GruntOneHUD_44), (void*)L_230);
	}

IL_0658:
	{
		// if (gruntTwoGO != null)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_231 = __this->___U3CU3E4__this_2;
		NullCheck(L_231);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_232 = L_231->___gruntTwoGO_13;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_233;
		L_233 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_232, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_9 = L_233;
		bool L_234 = V_9;
		if (!L_234)
		{
			goto IL_06f6;
		}
	}
	{
		// gruntTwoHUDGO = Instantiate(worldHUDPrefab, gruntTwoGO.transform);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_235 = __this->___U3CU3E4__this_2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_236 = __this->___U3CU3E4__this_2;
		NullCheck(L_236);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_237 = L_236->___worldHUDPrefab_61;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_238 = __this->___U3CU3E4__this_2;
		NullCheck(L_238);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_239 = L_238->___gruntTwoGO_13;
		NullCheck(L_239);
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_240;
		L_240 = GameObject_get_transform_m0BC10ADFA1632166AE5544BDF9038A2650C2AE56(L_239, NULL);
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_241;
		L_241 = Object_Instantiate_TisGameObject_t76FEDD663AB33C991A9C9A23129337651094216F_m58C654F1134533E29502629CA67645682B404811(L_237, L_240, Object_Instantiate_TisGameObject_t76FEDD663AB33C991A9C9A23129337651094216F_m58C654F1134533E29502629CA67645682B404811_RuntimeMethod_var);
		NullCheck(L_235);
		L_235->___gruntTwoHUDGO_67 = L_241;
		Il2CppCodeGenWriteBarrier((void**)(&L_235->___gruntTwoHUDGO_67), (void*)L_241);
		// gruntTwoHUDGO.transform.localPosition = hudOffset;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_242 = __this->___U3CU3E4__this_2;
		NullCheck(L_242);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_243 = L_242->___gruntTwoHUDGO_67;
		NullCheck(L_243);
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_244;
		L_244 = GameObject_get_transform_m0BC10ADFA1632166AE5544BDF9038A2650C2AE56(L_243, NULL);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_245 = __this->___U3CU3E4__this_2;
		NullCheck(L_245);
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_246 = L_245->___hudOffset_62;
		NullCheck(L_244);
		Transform_set_localPosition_mDE1C997F7D79C0885210B7732B4BA50EE7D73134(L_244, L_246, NULL);
		// gruntTwoHUDGO.transform.localRotation = Quaternion.identity;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_247 = __this->___U3CU3E4__this_2;
		NullCheck(L_247);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_248 = L_247->___gruntTwoHUDGO_67;
		NullCheck(L_248);
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_249;
		L_249 = GameObject_get_transform_m0BC10ADFA1632166AE5544BDF9038A2650C2AE56(L_248, NULL);
		Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974 L_250;
		L_250 = Quaternion_get_identity_m7E701AE095ED10FD5EA0B50ABCFDE2EEFF2173A5_inline(NULL);
		NullCheck(L_249);
		Transform_set_localRotation_mAB4A011D134BA58AB780BECC0025CA65F16185FA(L_249, L_250, NULL);
		// GruntTwoHUD = gruntTwoHUDGO.GetComponent<BattleHUD>();
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_251 = __this->___U3CU3E4__this_2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_252 = __this->___U3CU3E4__this_2;
		NullCheck(L_252);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_253 = L_252->___gruntTwoHUDGO_67;
		NullCheck(L_253);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_254;
		L_254 = GameObject_GetComponent_TisBattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8_m71E8A2F7E323332AE6151ABD5A21922402E51D3E(L_253, GameObject_GetComponent_TisBattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8_m71E8A2F7E323332AE6151ABD5A21922402E51D3E_RuntimeMethod_var);
		NullCheck(L_251);
		L_251->___GruntTwoHUD_46 = L_254;
		Il2CppCodeGenWriteBarrier((void**)(&L_251->___GruntTwoHUD_46), (void*)L_254);
	}

IL_06f6:
	{
	}

IL_06f7:
	{
		// if (IsLevelUp.isMageUp == 1 && mage != null)
		int32_t L_255 = ((IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_StaticFields*)il2cpp_codegen_static_fields_for(IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_il2cpp_TypeInfo_var))->___isMageUp_0;
		if ((!(((uint32_t)L_255) == ((uint32_t)1))))
		{
			goto IL_0712;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_256 = __this->___U3CU3E4__this_2;
		NullCheck(L_256);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_257 = L_256->___mage_36;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_258;
		L_258 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_257, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		G_B28_0 = ((int32_t)(L_258));
		goto IL_0713;
	}

IL_0712:
	{
		G_B28_0 = 0;
	}

IL_0713:
	{
		V_10 = (bool)G_B28_0;
		bool L_259 = V_10;
		if (!L_259)
		{
			goto IL_077c;
		}
	}
	{
		// mage.unitLevel = 2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_260 = __this->___U3CU3E4__this_2;
		NullCheck(L_260);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_261 = L_260->___mage_36;
		NullCheck(L_261);
		L_261->___unitLevel_5 = 2;
		// mage.damage += 4;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_262 = __this->___U3CU3E4__this_2;
		NullCheck(L_262);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_263 = L_262->___mage_36;
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_264 = L_263;
		NullCheck(L_264);
		int32_t L_265 = L_264->___damage_6;
		NullCheck(L_264);
		L_264->___damage_6 = ((int32_t)il2cpp_codegen_add(L_265, 4));
		// mage.maxHP += 5;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_266 = __this->___U3CU3E4__this_2;
		NullCheck(L_266);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_267 = L_266->___mage_36;
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_268 = L_267;
		NullCheck(L_268);
		int32_t L_269 = L_268->___maxHP_7;
		NullCheck(L_268);
		L_268->___maxHP_7 = ((int32_t)il2cpp_codegen_add(L_269, 5));
		// mage.currentHP = mage.maxHP;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_270 = __this->___U3CU3E4__this_2;
		NullCheck(L_270);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_271 = L_270->___mage_36;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_272 = __this->___U3CU3E4__this_2;
		NullCheck(L_272);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_273 = L_272->___mage_36;
		NullCheck(L_273);
		int32_t L_274 = L_273->___maxHP_7;
		NullCheck(L_271);
		L_271->___currentHP_8 = L_274;
	}

IL_077c:
	{
		// if (MageHUD != null && mage != null) MageHUD.SetHUD(mage);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_275 = __this->___U3CU3E4__this_2;
		NullCheck(L_275);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_276 = L_275->___MageHUD_42;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_277;
		L_277 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_276, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		if (!L_277)
		{
			goto IL_07a2;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_278 = __this->___U3CU3E4__this_2;
		NullCheck(L_278);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_279 = L_278->___mage_36;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_280;
		L_280 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_279, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		G_B33_0 = ((int32_t)(L_280));
		goto IL_07a3;
	}

IL_07a2:
	{
		G_B33_0 = 0;
	}

IL_07a3:
	{
		V_11 = (bool)G_B33_0;
		bool L_281 = V_11;
		if (!L_281)
		{
			goto IL_07c5;
		}
	}
	{
		// if (MageHUD != null && mage != null) MageHUD.SetHUD(mage);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_282 = __this->___U3CU3E4__this_2;
		NullCheck(L_282);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_283 = L_282->___MageHUD_42;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_284 = __this->___U3CU3E4__this_2;
		NullCheck(L_284);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_285 = L_284->___mage_36;
		NullCheck(L_283);
		BattleHUD_SetHUD_mE9EA33016DF965EC276136DBB7D260D13D6C31DC(L_283, L_285, NULL);
	}

IL_07c5:
	{
		// if (IsLevelUp.isWarriorUp == 1 && warrior != null)
		int32_t L_286 = ((IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_StaticFields*)il2cpp_codegen_static_fields_for(IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_il2cpp_TypeInfo_var))->___isWarriorUp_1;
		if ((!(((uint32_t)L_286) == ((uint32_t)1))))
		{
			goto IL_07e0;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_287 = __this->___U3CU3E4__this_2;
		NullCheck(L_287);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_288 = L_287->___warrior_37;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_289;
		L_289 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_288, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		G_B38_0 = ((int32_t)(L_289));
		goto IL_07e1;
	}

IL_07e0:
	{
		G_B38_0 = 0;
	}

IL_07e1:
	{
		V_12 = (bool)G_B38_0;
		bool L_290 = V_12;
		if (!L_290)
		{
			goto IL_084b;
		}
	}
	{
		// warrior.unitLevel = 2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_291 = __this->___U3CU3E4__this_2;
		NullCheck(L_291);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_292 = L_291->___warrior_37;
		NullCheck(L_292);
		L_292->___unitLevel_5 = 2;
		// warrior.damage += 4;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_293 = __this->___U3CU3E4__this_2;
		NullCheck(L_293);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_294 = L_293->___warrior_37;
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_295 = L_294;
		NullCheck(L_295);
		int32_t L_296 = L_295->___damage_6;
		NullCheck(L_295);
		L_295->___damage_6 = ((int32_t)il2cpp_codegen_add(L_296, 4));
		// warrior.maxHP += 10;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_297 = __this->___U3CU3E4__this_2;
		NullCheck(L_297);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_298 = L_297->___warrior_37;
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_299 = L_298;
		NullCheck(L_299);
		int32_t L_300 = L_299->___maxHP_7;
		NullCheck(L_299);
		L_299->___maxHP_7 = ((int32_t)il2cpp_codegen_add(L_300, ((int32_t)10)));
		// warrior.currentHP = warrior.maxHP;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_301 = __this->___U3CU3E4__this_2;
		NullCheck(L_301);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_302 = L_301->___warrior_37;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_303 = __this->___U3CU3E4__this_2;
		NullCheck(L_303);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_304 = L_303->___warrior_37;
		NullCheck(L_304);
		int32_t L_305 = L_304->___maxHP_7;
		NullCheck(L_302);
		L_302->___currentHP_8 = L_305;
	}

IL_084b:
	{
		// if (WarriorHUD != null && warrior != null) WarriorHUD.SetHUD(warrior);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_306 = __this->___U3CU3E4__this_2;
		NullCheck(L_306);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_307 = L_306->___WarriorHUD_43;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_308;
		L_308 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_307, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		if (!L_308)
		{
			goto IL_0871;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_309 = __this->___U3CU3E4__this_2;
		NullCheck(L_309);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_310 = L_309->___warrior_37;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_311;
		L_311 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_310, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		G_B43_0 = ((int32_t)(L_311));
		goto IL_0872;
	}

IL_0871:
	{
		G_B43_0 = 0;
	}

IL_0872:
	{
		V_13 = (bool)G_B43_0;
		bool L_312 = V_13;
		if (!L_312)
		{
			goto IL_0894;
		}
	}
	{
		// if (WarriorHUD != null && warrior != null) WarriorHUD.SetHUD(warrior);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_313 = __this->___U3CU3E4__this_2;
		NullCheck(L_313);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_314 = L_313->___WarriorHUD_43;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_315 = __this->___U3CU3E4__this_2;
		NullCheck(L_315);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_316 = L_315->___warrior_37;
		NullCheck(L_314);
		BattleHUD_SetHUD_mE9EA33016DF965EC276136DBB7D260D13D6C31DC(L_314, L_316, NULL);
	}

IL_0894:
	{
		// if (IsLevelUp.isThiefUp == 1 && thief != null)
		int32_t L_317 = ((IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_StaticFields*)il2cpp_codegen_static_fields_for(IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_il2cpp_TypeInfo_var))->___isThiefUp_2;
		if ((!(((uint32_t)L_317) == ((uint32_t)1))))
		{
			goto IL_08af;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_318 = __this->___U3CU3E4__this_2;
		NullCheck(L_318);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_319 = L_318->___thief_39;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_320;
		L_320 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_319, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		G_B48_0 = ((int32_t)(L_320));
		goto IL_08b0;
	}

IL_08af:
	{
		G_B48_0 = 0;
	}

IL_08b0:
	{
		V_14 = (bool)G_B48_0;
		bool L_321 = V_14;
		if (!L_321)
		{
			goto IL_0919;
		}
	}
	{
		// thief.unitLevel = 2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_322 = __this->___U3CU3E4__this_2;
		NullCheck(L_322);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_323 = L_322->___thief_39;
		NullCheck(L_323);
		L_323->___unitLevel_5 = 2;
		// thief.damage += 2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_324 = __this->___U3CU3E4__this_2;
		NullCheck(L_324);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_325 = L_324->___thief_39;
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_326 = L_325;
		NullCheck(L_326);
		int32_t L_327 = L_326->___damage_6;
		NullCheck(L_326);
		L_326->___damage_6 = ((int32_t)il2cpp_codegen_add(L_327, 2));
		// thief.maxHP += 5;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_328 = __this->___U3CU3E4__this_2;
		NullCheck(L_328);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_329 = L_328->___thief_39;
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_330 = L_329;
		NullCheck(L_330);
		int32_t L_331 = L_330->___maxHP_7;
		NullCheck(L_330);
		L_330->___maxHP_7 = ((int32_t)il2cpp_codegen_add(L_331, 5));
		// thief.currentHP = thief.maxHP;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_332 = __this->___U3CU3E4__this_2;
		NullCheck(L_332);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_333 = L_332->___thief_39;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_334 = __this->___U3CU3E4__this_2;
		NullCheck(L_334);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_335 = L_334->___thief_39;
		NullCheck(L_335);
		int32_t L_336 = L_335->___maxHP_7;
		NullCheck(L_333);
		L_333->___currentHP_8 = L_336;
	}

IL_0919:
	{
		// if (ThiefHUD != null && thief != null) ThiefHUD.SetHUD(thief);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_337 = __this->___U3CU3E4__this_2;
		NullCheck(L_337);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_338 = L_337->___ThiefHUD_45;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_339;
		L_339 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_338, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		if (!L_339)
		{
			goto IL_093f;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_340 = __this->___U3CU3E4__this_2;
		NullCheck(L_340);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_341 = L_340->___thief_39;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_342;
		L_342 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_341, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		G_B53_0 = ((int32_t)(L_342));
		goto IL_0940;
	}

IL_093f:
	{
		G_B53_0 = 0;
	}

IL_0940:
	{
		V_15 = (bool)G_B53_0;
		bool L_343 = V_15;
		if (!L_343)
		{
			goto IL_0962;
		}
	}
	{
		// if (ThiefHUD != null && thief != null) ThiefHUD.SetHUD(thief);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_344 = __this->___U3CU3E4__this_2;
		NullCheck(L_344);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_345 = L_344->___ThiefHUD_45;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_346 = __this->___U3CU3E4__this_2;
		NullCheck(L_346);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_347 = L_346->___thief_39;
		NullCheck(L_345);
		BattleHUD_SetHUD_mE9EA33016DF965EC276136DBB7D260D13D6C31DC(L_345, L_347, NULL);
	}

IL_0962:
	{
		// if (GruntOneHUD != null && gruntOne != null) GruntOneHUD.SetHUD(gruntOne);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_348 = __this->___U3CU3E4__this_2;
		NullCheck(L_348);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_349 = L_348->___GruntOneHUD_44;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_350;
		L_350 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_349, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		if (!L_350)
		{
			goto IL_0988;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_351 = __this->___U3CU3E4__this_2;
		NullCheck(L_351);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_352 = L_351->___gruntOne_38;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_353;
		L_353 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_352, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		G_B58_0 = ((int32_t)(L_353));
		goto IL_0989;
	}

IL_0988:
	{
		G_B58_0 = 0;
	}

IL_0989:
	{
		V_16 = (bool)G_B58_0;
		bool L_354 = V_16;
		if (!L_354)
		{
			goto IL_09ab;
		}
	}
	{
		// if (GruntOneHUD != null && gruntOne != null) GruntOneHUD.SetHUD(gruntOne);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_355 = __this->___U3CU3E4__this_2;
		NullCheck(L_355);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_356 = L_355->___GruntOneHUD_44;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_357 = __this->___U3CU3E4__this_2;
		NullCheck(L_357);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_358 = L_357->___gruntOne_38;
		NullCheck(L_356);
		BattleHUD_SetHUD_mE9EA33016DF965EC276136DBB7D260D13D6C31DC(L_356, L_358, NULL);
	}

IL_09ab:
	{
		// if (GruntTwoHUD != null && gruntTwo != null) GruntTwoHUD.SetHUD(gruntTwo);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_359 = __this->___U3CU3E4__this_2;
		NullCheck(L_359);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_360 = L_359->___GruntTwoHUD_46;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_361;
		L_361 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_360, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		if (!L_361)
		{
			goto IL_09d1;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_362 = __this->___U3CU3E4__this_2;
		NullCheck(L_362);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_363 = L_362->___gruntTwo_40;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_364;
		L_364 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_363, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		G_B63_0 = ((int32_t)(L_364));
		goto IL_09d2;
	}

IL_09d1:
	{
		G_B63_0 = 0;
	}

IL_09d2:
	{
		V_17 = (bool)G_B63_0;
		bool L_365 = V_17;
		if (!L_365)
		{
			goto IL_09f4;
		}
	}
	{
		// if (GruntTwoHUD != null && gruntTwo != null) GruntTwoHUD.SetHUD(gruntTwo);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_366 = __this->___U3CU3E4__this_2;
		NullCheck(L_366);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_367 = L_366->___GruntTwoHUD_46;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_368 = __this->___U3CU3E4__this_2;
		NullCheck(L_368);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_369 = L_368->___gruntTwo_40;
		NullCheck(L_367);
		BattleHUD_SetHUD_mE9EA33016DF965EC276136DBB7D260D13D6C31DC(L_367, L_369, NULL);
	}

IL_09f4:
	{
		// yield return new WaitForSeconds(2f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_370 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_370);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_370, (2.0f), NULL);
		__this->___U3CU3E2__current_1 = L_370;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_370);
		__this->___U3CU3E1__state_0 = 1;
		return (bool)1;
	}

IL_0a0d:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// state = BattleState.PLAYERTURN;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_371 = __this->___U3CU3E4__this_2;
		NullCheck(L_371);
		L_371->___state_56 = 1;
		// PlayerTurn();
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_372 = __this->___U3CU3E4__this_2;
		NullCheck(L_372);
		BattleSystemLevelTwo_PlayerTurn_mBD8FDCD2007B0D6F796ACBE7CEFF93D3597FB981(L_372, NULL);
		// }
		return (bool)0;
	}
}
// System.Object BattleSystemLevelTwo/<SetupBattle>d__69::System.Collections.Generic.IEnumerator<System.Object>.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CSetupBattleU3Ed__69_System_Collections_Generic_IEnumeratorU3CSystem_ObjectU3E_get_Current_m51574E001A9B733D28B125A58DE3EC487F342E99 (U3CSetupBattleU3Ed__69_t3DE76089CD5ACC45C121BA0C3DA104D6EE145B9A* __this, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = __this->___U3CU3E2__current_1;
		return L_0;
	}
}
// System.Void BattleSystemLevelTwo/<SetupBattle>d__69::System.Collections.IEnumerator.Reset()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CSetupBattleU3Ed__69_System_Collections_IEnumerator_Reset_m531FBAB2D9E9B6329790D8EBF4774688A1A8AD9F (U3CSetupBattleU3Ed__69_t3DE76089CD5ACC45C121BA0C3DA104D6EE145B9A* __this, const RuntimeMethod* method) 
{
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&U3CSetupBattleU3Ed__69_System_Collections_IEnumerator_Reset_m531FBAB2D9E9B6329790D8EBF4774688A1A8AD9F_RuntimeMethod_var)));
	}
}
// System.Object BattleSystemLevelTwo/<SetupBattle>d__69::System.Collections.IEnumerator.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CSetupBattleU3Ed__69_System_Collections_IEnumerator_get_Current_m9F75E051E31F1B54CEC541ED13129B8EF521F6E9 (U3CSetupBattleU3Ed__69_t3DE76089CD5ACC45C121BA0C3DA104D6EE145B9A* __this, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = __this->___U3CU3E2__current_1;
		return L_0;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void BattleSystemLevelTwo/<>c::.cctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CU3Ec__cctor_mC3788E9D6D1464B5EEAC2516103F0C274AD9A182 (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CU3Ec_tDE100785FB144C1C57D4DC8ACDC51286A007196D_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		U3CU3Ec_tDE100785FB144C1C57D4DC8ACDC51286A007196D* L_0 = (U3CU3Ec_tDE100785FB144C1C57D4DC8ACDC51286A007196D*)il2cpp_codegen_object_new(U3CU3Ec_tDE100785FB144C1C57D4DC8ACDC51286A007196D_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3CU3Ec__ctor_m7DF90289B0542EB1B017A0D3943DD4713466AE9E(L_0, NULL);
		((U3CU3Ec_tDE100785FB144C1C57D4DC8ACDC51286A007196D_StaticFields*)il2cpp_codegen_static_fields_for(U3CU3Ec_tDE100785FB144C1C57D4DC8ACDC51286A007196D_il2cpp_TypeInfo_var))->___U3CU3E9_0 = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&((U3CU3Ec_tDE100785FB144C1C57D4DC8ACDC51286A007196D_StaticFields*)il2cpp_codegen_static_fields_for(U3CU3Ec_tDE100785FB144C1C57D4DC8ACDC51286A007196D_il2cpp_TypeInfo_var))->___U3CU3E9_0), (void*)L_0);
		return;
	}
}
// System.Void BattleSystemLevelTwo/<>c::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CU3Ec__ctor_m7DF90289B0542EB1B017A0D3943DD4713466AE9E (U3CU3Ec_tDE100785FB144C1C57D4DC8ACDC51286A007196D* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
// System.Int32 BattleSystemLevelTwo/<>c::<HandlePointer>b__74_0(UnityEngine.RaycastHit,UnityEngine.RaycastHit)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t U3CU3Ec_U3CHandlePointerU3Eb__74_0_m2E52E8BE8BD38E555A3AC92ED97C679AB640FA5A (U3CU3Ec_tDE100785FB144C1C57D4DC8ACDC51286A007196D* __this, RaycastHit_t6F30BD0B38B56401CA833A1B87BD74F2ACD2F2B5 ___0_a, RaycastHit_t6F30BD0B38B56401CA833A1B87BD74F2ACD2F2B5 ___1_b, const RuntimeMethod* method) 
{
	float V_0 = 0.0f;
	{
		// System.Array.Sort(hits, (a, b) => a.distance.CompareTo(b.distance));
		float L_0;
		L_0 = RaycastHit_get_distance_m035194B0E9BB6229259CFC43B095A9C8E5011C78((&___0_a), NULL);
		V_0 = L_0;
		float L_1;
		L_1 = RaycastHit_get_distance_m035194B0E9BB6229259CFC43B095A9C8E5011C78((&___1_b), NULL);
		int32_t L_2;
		L_2 = Single_CompareTo_m06F7868162EB392D3E99103D1A0BD27463C9E66F((&V_0), L_1, NULL);
		return L_2;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void BattleSystemLevelTwo/<EnemyTurn>d__80::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CEnemyTurnU3Ed__80__ctor_m1F4D9DC61CD80A59CCDF271606202E091D9946FF (U3CEnemyTurnU3Ed__80_tC4C046007455360A14EF7E48933211CAE7986717* __this, int32_t ___0_U3CU3E1__state, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		int32_t L_0 = ___0_U3CU3E1__state;
		__this->___U3CU3E1__state_0 = L_0;
		return;
	}
}
// System.Void BattleSystemLevelTwo/<EnemyTurn>d__80::System.IDisposable.Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CEnemyTurnU3Ed__80_System_IDisposable_Dispose_m11560781208E04D31D1B2E1EA2EEB631147972EF (U3CEnemyTurnU3Ed__80_tC4C046007455360A14EF7E48933211CAE7986717* __this, const RuntimeMethod* method) 
{
	{
		return;
	}
}
// System.Boolean BattleSystemLevelTwo/<EnemyTurn>d__80::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CEnemyTurnU3Ed__80_MoveNext_m8CB231CC3AFC54382B2AE756C0F6F4263897B84B (U3CEnemyTurnU3Ed__80_tC4C046007455360A14EF7E48933211CAE7986717* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral449864A767F1BA0B742473CF30AD9BE8F7A2848E);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral824626592D291FB2876F44A90E4F32DF5127CA49);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral9C4A6782B9F60A0AEC08288BF5B6F1AC750A13E4);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral9C57B92E4900542747DB3524257B629B9CBAFAC9);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral9CB3EF87DFB17BE3B975900F8C42600AC85A058C);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralBD9F5908FA92F6DDEF9E5AAAF73933B1218562FD);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralCF008A14FE7ED4E4C67E51FEAAF94A288A4CF16F);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralEA1ACE79C77D3057CF55A016AF9194145DECCEF2);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	bool V_1 = false;
	bool V_2 = false;
	bool V_3 = false;
	bool V_4 = false;
	bool V_5 = false;
	bool V_6 = false;
	bool V_7 = false;
	bool V_8 = false;
	bool V_9 = false;
	bool V_10 = false;
	bool V_11 = false;
	bool V_12 = false;
	bool V_13 = false;
	bool V_14 = false;
	bool V_15 = false;
	bool V_16 = false;
	bool V_17 = false;
	bool V_18 = false;
	bool V_19 = false;
	bool V_20 = false;
	bool V_21 = false;
	bool V_22 = false;
	bool V_23 = false;
	bool V_24 = false;
	bool V_25 = false;
	bool V_26 = false;
	bool V_27 = false;
	bool V_28 = false;
	bool V_29 = false;
	bool V_30 = false;
	bool V_31 = false;
	bool V_32 = false;
	bool V_33 = false;
	bool V_34 = false;
	bool V_35 = false;
	bool V_36 = false;
	bool V_37 = false;
	bool V_38 = false;
	bool V_39 = false;
	bool V_40 = false;
	bool V_41 = false;
	bool V_42 = false;
	bool V_43 = false;
	bool V_44 = false;
	bool V_45 = false;
	bool V_46 = false;
	bool V_47 = false;
	int32_t G_B33_0 = 0;
	int32_t G_B39_0 = 0;
	int32_t G_B49_0 = 0;
	int32_t G_B56_0 = 0;
	int32_t G_B63_0 = 0;
	int32_t G_B70_0 = 0;
	int32_t G_B76_0 = 0;
	int32_t G_B83_0 = 0;
	int32_t G_B90_0 = 0;
	int32_t G_B95_0 = 0;
	int32_t G_B100_0 = 0;
	int32_t G_B105_0 = 0;
	int32_t G_B111_0 = 0;
	int32_t G_B113_0 = 0;
	int32_t G_B130_0 = 0;
	int32_t G_B137_0 = 0;
	int32_t G_B146_0 = 0;
	int32_t G_B162_0 = 0;
	int32_t G_B169_0 = 0;
	int32_t G_B186_0 = 0;
	int32_t G_B194_0 = 0;
	int32_t G_B196_0 = 0;
	int32_t G_B213_0 = 0;
	int32_t G_B220_0 = 0;
	int32_t G_B229_0 = 0;
	int32_t G_B245_0 = 0;
	int32_t G_B252_0 = 0;
	int32_t G_B269_0 = 0;
	{
		int32_t L_0 = __this->___U3CU3E1__state_0;
		V_0 = L_0;
		int32_t L_1 = V_0;
		switch (L_1)
		{
			case 0:
			{
				goto IL_007e;
			}
			case 1:
			{
				goto IL_0083;
			}
			case 2:
			{
				goto IL_0088;
			}
			case 3:
			{
				goto IL_008d;
			}
			case 4:
			{
				goto IL_0092;
			}
			case 5:
			{
				goto IL_0097;
			}
			case 6:
			{
				goto IL_009c;
			}
			case 7:
			{
				goto IL_00a1;
			}
			case 8:
			{
				goto IL_00a6;
			}
			case 9:
			{
				goto IL_00ab;
			}
			case 10:
			{
				goto IL_00b0;
			}
			case 11:
			{
				goto IL_00b5;
			}
			case 12:
			{
				goto IL_00ba;
			}
			case 13:
			{
				goto IL_00bf;
			}
			case 14:
			{
				goto IL_00c4;
			}
			case 15:
			{
				goto IL_00c9;
			}
			case 16:
			{
				goto IL_00ce;
			}
			case 17:
			{
				goto IL_00d3;
			}
			case 18:
			{
				goto IL_00d8;
			}
			case 19:
			{
				goto IL_00dd;
			}
			case 20:
			{
				goto IL_00e2;
			}
			case 21:
			{
				goto IL_00e7;
			}
			case 22:
			{
				goto IL_00ec;
			}
			case 23:
			{
				goto IL_00f1;
			}
			case 24:
			{
				goto IL_00f6;
			}
			case 25:
			{
				goto IL_00fb;
			}
			case 26:
			{
				goto IL_0100;
			}
		}
	}
	{
		goto IL_0105;
	}

IL_007e:
	{
		goto IL_0107;
	}

IL_0083:
	{
		goto IL_01b7;
	}

IL_0088:
	{
		goto IL_02ae;
	}

IL_008d:
	{
		goto IL_072e;
	}

IL_0092:
	{
		goto IL_0769;
	}

IL_0097:
	{
		goto IL_080d;
	}

IL_009c:
	{
		goto IL_0848;
	}

IL_00a1:
	{
		goto IL_0979;
	}

IL_00a6:
	{
		goto IL_09b4;
	}

IL_00ab:
	{
		goto IL_0ae4;
	}

IL_00b0:
	{
		goto IL_0b20;
	}

IL_00b5:
	{
		goto IL_0c52;
	}

IL_00ba:
	{
		goto IL_0c8e;
	}

IL_00bf:
	{
		goto IL_0d33;
	}

IL_00c4:
	{
		goto IL_0d6f;
	}

IL_00c9:
	{
		goto IL_0eb2;
	}

IL_00ce:
	{
		goto IL_0eee;
	}

IL_00d3:
	{
		goto IL_0f93;
	}

IL_00d8:
	{
		goto IL_0fcf;
	}

IL_00dd:
	{
		goto IL_1101;
	}

IL_00e2:
	{
		goto IL_113d;
	}

IL_00e7:
	{
		goto IL_1290;
	}

IL_00ec:
	{
		goto IL_12cc;
	}

IL_00f1:
	{
		goto IL_13fe;
	}

IL_00f6:
	{
		goto IL_143a;
	}

IL_00fb:
	{
		goto IL_14df;
	}

IL_0100:
	{
		goto IL_151b;
	}

IL_0105:
	{
		return (bool)0;
	}

IL_0107:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// if (gruntOne.currentHP < (gruntOne.maxHP / 2) && gruntOneRage > 0)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_2 = __this->___U3CU3E4__this_2;
		NullCheck(L_2);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_3 = L_2->___gruntOne_38;
		NullCheck(L_3);
		int32_t L_4 = L_3->___currentHP_8;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_5 = __this->___U3CU3E4__this_2;
		NullCheck(L_5);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_6 = L_5->___gruntOne_38;
		NullCheck(L_6);
		int32_t L_7 = L_6->___maxHP_7;
		if ((((int32_t)L_4) >= ((int32_t)((int32_t)(L_7/2)))))
		{
			goto IL_0143;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_8 = __this->___U3CU3E4__this_2;
		NullCheck(L_8);
		int32_t L_9 = L_8->___gruntOneRage_54;
		G_B33_0 = ((((int32_t)L_9) > ((int32_t)0))? 1 : 0);
		goto IL_0144;
	}

IL_0143:
	{
		G_B33_0 = 0;
	}

IL_0144:
	{
		V_1 = (bool)G_B33_0;
		bool L_10 = V_1;
		if (!L_10)
		{
			goto IL_0206;
		}
	}
	{
		// dialogueWindow.text = gruntOne.unitName + " ?????????? ????????!";
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_11 = __this->___U3CU3E4__this_2;
		NullCheck(L_11);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_12 = L_11->___dialogueWindow_41;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_13 = __this->___U3CU3E4__this_2;
		NullCheck(L_13);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_14 = L_13->___gruntOne_38;
		NullCheck(L_14);
		String_t* L_15 = L_14->___unitName_4;
		String_t* L_16;
		L_16 = String_Concat_m9E3155FB84015C823606188F53B47CB44C444991(L_15, _stringLiteralEA1ACE79C77D3057CF55A016AF9194145DECCEF2, NULL);
		NullCheck(L_12);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_12, L_16);
		// FindObjectOfType<AudioManager>().Play("GruntRage");
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* L_17;
		L_17 = Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473(Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473_RuntimeMethod_var);
		NullCheck(L_17);
		AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F(L_17, _stringLiteral449864A767F1BA0B742473CF30AD9BE8F7A2848E, NULL);
		// gruntOneAnimator.SetBool("isRaging", value: true);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_18 = __this->___U3CU3E4__this_2;
		NullCheck(L_18);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_19 = L_18->___gruntOneAnimator_17;
		NullCheck(L_19);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_19, _stringLiteralCF008A14FE7ED4E4C67E51FEAAF94A288A4CF16F, (bool)1, NULL);
		// yield return new WaitForSeconds(1.150f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_20 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_20);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_20, (1.14999998f), NULL);
		__this->___U3CU3E2__current_1 = L_20;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_20);
		__this->___U3CU3E1__state_0 = 1;
		return (bool)1;
	}

IL_01b7:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// gruntOneAnimator.SetBool("isRaging", value: false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_21 = __this->___U3CU3E4__this_2;
		NullCheck(L_21);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_22 = L_21->___gruntOneAnimator_17;
		NullCheck(L_22);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_22, _stringLiteralCF008A14FE7ED4E4C67E51FEAAF94A288A4CF16F, (bool)0, NULL);
		// gruntOne.damage *= 2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_23 = __this->___U3CU3E4__this_2;
		NullCheck(L_23);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_24 = L_23->___gruntOne_38;
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_25 = L_24;
		NullCheck(L_25);
		int32_t L_26 = L_25->___damage_6;
		NullCheck(L_25);
		L_25->___damage_6 = ((int32_t)il2cpp_codegen_multiply(L_26, 2));
		// gruntOneRage--;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_27 = __this->___U3CU3E4__this_2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_28 = __this->___U3CU3E4__this_2;
		NullCheck(L_28);
		int32_t L_29 = L_28->___gruntOneRage_54;
		NullCheck(L_27);
		L_27->___gruntOneRage_54 = ((int32_t)il2cpp_codegen_subtract(L_29, 1));
	}

IL_0206:
	{
		// if (gruntTwo.currentHP < (gruntTwo.maxHP / 2) && gruntTwoRage > 0)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_30 = __this->___U3CU3E4__this_2;
		NullCheck(L_30);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_31 = L_30->___gruntTwo_40;
		NullCheck(L_31);
		int32_t L_32 = L_31->___currentHP_8;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_33 = __this->___U3CU3E4__this_2;
		NullCheck(L_33);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_34 = L_33->___gruntTwo_40;
		NullCheck(L_34);
		int32_t L_35 = L_34->___maxHP_7;
		if ((((int32_t)L_32) >= ((int32_t)((int32_t)(L_35/2)))))
		{
			goto IL_023a;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_36 = __this->___U3CU3E4__this_2;
		NullCheck(L_36);
		int32_t L_37 = L_36->___gruntTwoRage_55;
		G_B39_0 = ((((int32_t)L_37) > ((int32_t)0))? 1 : 0);
		goto IL_023b;
	}

IL_023a:
	{
		G_B39_0 = 0;
	}

IL_023b:
	{
		V_2 = (bool)G_B39_0;
		bool L_38 = V_2;
		if (!L_38)
		{
			goto IL_02fd;
		}
	}
	{
		// dialogueWindow.text = gruntTwo.unitName + " ?????????? ????????!";
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_39 = __this->___U3CU3E4__this_2;
		NullCheck(L_39);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_40 = L_39->___dialogueWindow_41;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_41 = __this->___U3CU3E4__this_2;
		NullCheck(L_41);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_42 = L_41->___gruntTwo_40;
		NullCheck(L_42);
		String_t* L_43 = L_42->___unitName_4;
		String_t* L_44;
		L_44 = String_Concat_m9E3155FB84015C823606188F53B47CB44C444991(L_43, _stringLiteralEA1ACE79C77D3057CF55A016AF9194145DECCEF2, NULL);
		NullCheck(L_40);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_40, L_44);
		// FindObjectOfType<AudioManager>().Play("GruntRage");
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* L_45;
		L_45 = Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473(Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473_RuntimeMethod_var);
		NullCheck(L_45);
		AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F(L_45, _stringLiteral449864A767F1BA0B742473CF30AD9BE8F7A2848E, NULL);
		// gruntTwoAnimator.SetBool("isRaging", value: true);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_46 = __this->___U3CU3E4__this_2;
		NullCheck(L_46);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_47 = L_46->___gruntTwoAnimator_18;
		NullCheck(L_47);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_47, _stringLiteralCF008A14FE7ED4E4C67E51FEAAF94A288A4CF16F, (bool)1, NULL);
		// yield return new WaitForSeconds(1.150f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_48 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_48);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_48, (1.14999998f), NULL);
		__this->___U3CU3E2__current_1 = L_48;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_48);
		__this->___U3CU3E1__state_0 = 2;
		return (bool)1;
	}

IL_02ae:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// gruntTwoAnimator.SetBool("isRaging", value: false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_49 = __this->___U3CU3E4__this_2;
		NullCheck(L_49);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_50 = L_49->___gruntTwoAnimator_18;
		NullCheck(L_50);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_50, _stringLiteralCF008A14FE7ED4E4C67E51FEAAF94A288A4CF16F, (bool)0, NULL);
		// gruntTwo.damage *= 2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_51 = __this->___U3CU3E4__this_2;
		NullCheck(L_51);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_52 = L_51->___gruntTwo_40;
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_53 = L_52;
		NullCheck(L_53);
		int32_t L_54 = L_53->___damage_6;
		NullCheck(L_53);
		L_53->___damage_6 = ((int32_t)il2cpp_codegen_multiply(L_54, 2));
		// gruntTwoRage--;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_55 = __this->___U3CU3E4__this_2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_56 = __this->___U3CU3E4__this_2;
		NullCheck(L_56);
		int32_t L_57 = L_56->___gruntTwoRage_55;
		NullCheck(L_55);
		L_55->___gruntTwoRage_55 = ((int32_t)il2cpp_codegen_subtract(L_57, 1));
	}

IL_02fd:
	{
		// if (isClickedBlock == true)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_58 = __this->___U3CU3E4__this_2;
		NullCheck(L_58);
		bool L_59 = L_58->___isClickedBlock_49;
		V_3 = L_59;
		bool L_60 = V_3;
		if (!L_60)
		{
			goto IL_031f;
		}
	}
	{
		// randomPlayer = 2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_61 = __this->___U3CU3E4__this_2;
		NullCheck(L_61);
		L_61->___randomPlayer_51 = 2;
		goto IL_0519;
	}

IL_031f:
	{
		// else if (mage.currentHP > 0 && warrior.currentHP > 0 && thief.currentHP > 0 && thiefVanish <= 0)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_62 = __this->___U3CU3E4__this_2;
		NullCheck(L_62);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_63 = L_62->___mage_36;
		NullCheck(L_63);
		int32_t L_64 = L_63->___currentHP_8;
		if ((((int32_t)L_64) <= ((int32_t)0)))
		{
			goto IL_036b;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_65 = __this->___U3CU3E4__this_2;
		NullCheck(L_65);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_66 = L_65->___warrior_37;
		NullCheck(L_66);
		int32_t L_67 = L_66->___currentHP_8;
		if ((((int32_t)L_67) <= ((int32_t)0)))
		{
			goto IL_036b;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_68 = __this->___U3CU3E4__this_2;
		NullCheck(L_68);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_69 = L_68->___thief_39;
		NullCheck(L_69);
		int32_t L_70 = L_69->___currentHP_8;
		if ((((int32_t)L_70) <= ((int32_t)0)))
		{
			goto IL_036b;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_71 = __this->___U3CU3E4__this_2;
		NullCheck(L_71);
		int32_t L_72 = L_71->___thiefVanish_53;
		G_B49_0 = ((((int32_t)((((int32_t)L_72) > ((int32_t)0))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		goto IL_036c;
	}

IL_036b:
	{
		G_B49_0 = 0;
	}

IL_036c:
	{
		V_4 = (bool)G_B49_0;
		bool L_73 = V_4;
		if (!L_73)
		{
			goto IL_038b;
		}
	}
	{
		// randomPlayer = Random.Range(1, 4);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_74 = __this->___U3CU3E4__this_2;
		int32_t L_75;
		L_75 = Random_Range_m6763D9767F033357F88B6637F048F4ACA4123B68(1, 4, NULL);
		NullCheck(L_74);
		L_74->___randomPlayer_51 = L_75;
		goto IL_0519;
	}

IL_038b:
	{
		// else if (mage.currentHP <= 0 && warrior.currentHP > 0 && thief.currentHP > 0 && thiefVanish <= 0)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_76 = __this->___U3CU3E4__this_2;
		NullCheck(L_76);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_77 = L_76->___mage_36;
		NullCheck(L_77);
		int32_t L_78 = L_77->___currentHP_8;
		if ((((int32_t)L_78) > ((int32_t)0)))
		{
			goto IL_03d7;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_79 = __this->___U3CU3E4__this_2;
		NullCheck(L_79);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_80 = L_79->___warrior_37;
		NullCheck(L_80);
		int32_t L_81 = L_80->___currentHP_8;
		if ((((int32_t)L_81) <= ((int32_t)0)))
		{
			goto IL_03d7;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_82 = __this->___U3CU3E4__this_2;
		NullCheck(L_82);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_83 = L_82->___thief_39;
		NullCheck(L_83);
		int32_t L_84 = L_83->___currentHP_8;
		if ((((int32_t)L_84) <= ((int32_t)0)))
		{
			goto IL_03d7;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_85 = __this->___U3CU3E4__this_2;
		NullCheck(L_85);
		int32_t L_86 = L_85->___thiefVanish_53;
		G_B56_0 = ((((int32_t)((((int32_t)L_86) > ((int32_t)0))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		goto IL_03d8;
	}

IL_03d7:
	{
		G_B56_0 = 0;
	}

IL_03d8:
	{
		V_5 = (bool)G_B56_0;
		bool L_87 = V_5;
		if (!L_87)
		{
			goto IL_03f7;
		}
	}
	{
		// randomPlayer = Random.Range(2, 4);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_88 = __this->___U3CU3E4__this_2;
		int32_t L_89;
		L_89 = Random_Range_m6763D9767F033357F88B6637F048F4ACA4123B68(2, 4, NULL);
		NullCheck(L_88);
		L_88->___randomPlayer_51 = L_89;
		goto IL_0519;
	}

IL_03f7:
	{
		// else if (warrior.currentHP <= 0 && mage.currentHP > 0 && thief.currentHP > 0 && thiefVanish <= 0)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_90 = __this->___U3CU3E4__this_2;
		NullCheck(L_90);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_91 = L_90->___warrior_37;
		NullCheck(L_91);
		int32_t L_92 = L_91->___currentHP_8;
		if ((((int32_t)L_92) > ((int32_t)0)))
		{
			goto IL_0443;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_93 = __this->___U3CU3E4__this_2;
		NullCheck(L_93);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_94 = L_93->___mage_36;
		NullCheck(L_94);
		int32_t L_95 = L_94->___currentHP_8;
		if ((((int32_t)L_95) <= ((int32_t)0)))
		{
			goto IL_0443;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_96 = __this->___U3CU3E4__this_2;
		NullCheck(L_96);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_97 = L_96->___thief_39;
		NullCheck(L_97);
		int32_t L_98 = L_97->___currentHP_8;
		if ((((int32_t)L_98) <= ((int32_t)0)))
		{
			goto IL_0443;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_99 = __this->___U3CU3E4__this_2;
		NullCheck(L_99);
		int32_t L_100 = L_99->___thiefVanish_53;
		G_B63_0 = ((((int32_t)((((int32_t)L_100) > ((int32_t)0))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		goto IL_0444;
	}

IL_0443:
	{
		G_B63_0 = 0;
	}

IL_0444:
	{
		V_6 = (bool)G_B63_0;
		bool L_101 = V_6;
		if (!L_101)
		{
			goto IL_0463;
		}
	}
	{
		// randomPlayer = Random.Range(3, 5);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_102 = __this->___U3CU3E4__this_2;
		int32_t L_103;
		L_103 = Random_Range_m6763D9767F033357F88B6637F048F4ACA4123B68(3, 5, NULL);
		NullCheck(L_102);
		L_102->___randomPlayer_51 = L_103;
		goto IL_0519;
	}

IL_0463:
	{
		// else if ((thief.currentHP <= 0 || thiefVanish > 0) && warrior.currentHP > 0 && mage.currentHP > 0)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_104 = __this->___U3CU3E4__this_2;
		NullCheck(L_104);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_105 = L_104->___thief_39;
		NullCheck(L_105);
		int32_t L_106 = L_105->___currentHP_8;
		if ((((int32_t)L_106) <= ((int32_t)0)))
		{
			goto IL_0484;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_107 = __this->___U3CU3E4__this_2;
		NullCheck(L_107);
		int32_t L_108 = L_107->___thiefVanish_53;
		if ((((int32_t)L_108) <= ((int32_t)0)))
		{
			goto IL_04ac;
		}
	}

IL_0484:
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_109 = __this->___U3CU3E4__this_2;
		NullCheck(L_109);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_110 = L_109->___warrior_37;
		NullCheck(L_110);
		int32_t L_111 = L_110->___currentHP_8;
		if ((((int32_t)L_111) <= ((int32_t)0)))
		{
			goto IL_04ac;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_112 = __this->___U3CU3E4__this_2;
		NullCheck(L_112);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_113 = L_112->___mage_36;
		NullCheck(L_113);
		int32_t L_114 = L_113->___currentHP_8;
		G_B70_0 = ((((int32_t)L_114) > ((int32_t)0))? 1 : 0);
		goto IL_04ad;
	}

IL_04ac:
	{
		G_B70_0 = 0;
	}

IL_04ad:
	{
		V_7 = (bool)G_B70_0;
		bool L_115 = V_7;
		if (!L_115)
		{
			goto IL_04c9;
		}
	}
	{
		// randomPlayer = Random.Range(1, 3);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_116 = __this->___U3CU3E4__this_2;
		int32_t L_117;
		L_117 = Random_Range_m6763D9767F033357F88B6637F048F4ACA4123B68(1, 3, NULL);
		NullCheck(L_116);
		L_116->___randomPlayer_51 = L_117;
		goto IL_0519;
	}

IL_04c9:
	{
		// else if (mage.currentHP <= 0 && warrior.currentHP <= 0 && thief.currentHP > 0)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_118 = __this->___U3CU3E4__this_2;
		NullCheck(L_118);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_119 = L_118->___mage_36;
		NullCheck(L_119);
		int32_t L_120 = L_119->___currentHP_8;
		if ((((int32_t)L_120) > ((int32_t)0)))
		{
			goto IL_0504;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_121 = __this->___U3CU3E4__this_2;
		NullCheck(L_121);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_122 = L_121->___warrior_37;
		NullCheck(L_122);
		int32_t L_123 = L_122->___currentHP_8;
		if ((((int32_t)L_123) > ((int32_t)0)))
		{
			goto IL_0504;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_124 = __this->___U3CU3E4__this_2;
		NullCheck(L_124);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_125 = L_124->___thief_39;
		NullCheck(L_125);
		int32_t L_126 = L_125->___currentHP_8;
		G_B76_0 = ((((int32_t)L_126) > ((int32_t)0))? 1 : 0);
		goto IL_0505;
	}

IL_0504:
	{
		G_B76_0 = 0;
	}

IL_0505:
	{
		V_8 = (bool)G_B76_0;
		bool L_127 = V_8;
		if (!L_127)
		{
			goto IL_0519;
		}
	}
	{
		// randomPlayer = 3;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_128 = __this->___U3CU3E4__this_2;
		NullCheck(L_128);
		L_128->___randomPlayer_51 = 3;
	}

IL_0519:
	{
		// if (mage.currentHP <= 0 && (thief.currentHP <= 0 || thiefVanish > 0) && warrior.currentHP > 0)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_129 = __this->___U3CU3E4__this_2;
		NullCheck(L_129);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_130 = L_129->___mage_36;
		NullCheck(L_130);
		int32_t L_131 = L_130->___currentHP_8;
		if ((((int32_t)L_131) > ((int32_t)0)))
		{
			goto IL_0562;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_132 = __this->___U3CU3E4__this_2;
		NullCheck(L_132);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_133 = L_132->___thief_39;
		NullCheck(L_133);
		int32_t L_134 = L_133->___currentHP_8;
		if ((((int32_t)L_134) <= ((int32_t)0)))
		{
			goto IL_054d;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_135 = __this->___U3CU3E4__this_2;
		NullCheck(L_135);
		int32_t L_136 = L_135->___thiefVanish_53;
		if ((((int32_t)L_136) <= ((int32_t)0)))
		{
			goto IL_0562;
		}
	}

IL_054d:
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_137 = __this->___U3CU3E4__this_2;
		NullCheck(L_137);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_138 = L_137->___warrior_37;
		NullCheck(L_138);
		int32_t L_139 = L_138->___currentHP_8;
		G_B83_0 = ((((int32_t)L_139) > ((int32_t)0))? 1 : 0);
		goto IL_0563;
	}

IL_0562:
	{
		G_B83_0 = 0;
	}

IL_0563:
	{
		V_9 = (bool)G_B83_0;
		bool L_140 = V_9;
		if (!L_140)
		{
			goto IL_0579;
		}
	}
	{
		// randomPlayer = 2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_141 = __this->___U3CU3E4__this_2;
		NullCheck(L_141);
		L_141->___randomPlayer_51 = 2;
		goto IL_05d7;
	}

IL_0579:
	{
		// else if ((thief.currentHP <= 0 || thiefVanish > 0) && warrior.currentHP <= 0 && mage.currentHP > 0)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_142 = __this->___U3CU3E4__this_2;
		NullCheck(L_142);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_143 = L_142->___thief_39;
		NullCheck(L_143);
		int32_t L_144 = L_143->___currentHP_8;
		if ((((int32_t)L_144) <= ((int32_t)0)))
		{
			goto IL_059a;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_145 = __this->___U3CU3E4__this_2;
		NullCheck(L_145);
		int32_t L_146 = L_145->___thiefVanish_53;
		if ((((int32_t)L_146) <= ((int32_t)0)))
		{
			goto IL_05c2;
		}
	}

IL_059a:
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_147 = __this->___U3CU3E4__this_2;
		NullCheck(L_147);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_148 = L_147->___warrior_37;
		NullCheck(L_148);
		int32_t L_149 = L_148->___currentHP_8;
		if ((((int32_t)L_149) > ((int32_t)0)))
		{
			goto IL_05c2;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_150 = __this->___U3CU3E4__this_2;
		NullCheck(L_150);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_151 = L_150->___mage_36;
		NullCheck(L_151);
		int32_t L_152 = L_151->___currentHP_8;
		G_B90_0 = ((((int32_t)L_152) > ((int32_t)0))? 1 : 0);
		goto IL_05c3;
	}

IL_05c2:
	{
		G_B90_0 = 0;
	}

IL_05c3:
	{
		V_10 = (bool)G_B90_0;
		bool L_153 = V_10;
		if (!L_153)
		{
			goto IL_05d7;
		}
	}
	{
		// randomPlayer = 1;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_154 = __this->___U3CU3E4__this_2;
		NullCheck(L_154);
		L_154->___randomPlayer_51 = 1;
	}

IL_05d7:
	{
		// if (gruntOne.currentHP > 0 && gruntTwo.currentHP > 0)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_155 = __this->___U3CU3E4__this_2;
		NullCheck(L_155);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_156 = L_155->___gruntOne_38;
		NullCheck(L_156);
		int32_t L_157 = L_156->___currentHP_8;
		if ((((int32_t)L_157) <= ((int32_t)0)))
		{
			goto IL_05ff;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_158 = __this->___U3CU3E4__this_2;
		NullCheck(L_158);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_159 = L_158->___gruntTwo_40;
		NullCheck(L_159);
		int32_t L_160 = L_159->___currentHP_8;
		G_B95_0 = ((((int32_t)L_160) > ((int32_t)0))? 1 : 0);
		goto IL_0600;
	}

IL_05ff:
	{
		G_B95_0 = 0;
	}

IL_0600:
	{
		V_11 = (bool)G_B95_0;
		bool L_161 = V_11;
		if (!L_161)
		{
			goto IL_061c;
		}
	}
	{
		// randomEnemy = Random.Range(1, 3);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_162 = __this->___U3CU3E4__this_2;
		int32_t L_163;
		L_163 = Random_Range_m6763D9767F033357F88B6637F048F4ACA4123B68(1, 3, NULL);
		NullCheck(L_162);
		L_162->___randomEnemy_50 = L_163;
		goto IL_069b;
	}

IL_061c:
	{
		// else if (gruntOne.currentHP <= 0 && gruntTwo.currentHP > 0)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_164 = __this->___U3CU3E4__this_2;
		NullCheck(L_164);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_165 = L_164->___gruntOne_38;
		NullCheck(L_165);
		int32_t L_166 = L_165->___currentHP_8;
		if ((((int32_t)L_166) > ((int32_t)0)))
		{
			goto IL_0644;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_167 = __this->___U3CU3E4__this_2;
		NullCheck(L_167);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_168 = L_167->___gruntTwo_40;
		NullCheck(L_168);
		int32_t L_169 = L_168->___currentHP_8;
		G_B100_0 = ((((int32_t)L_169) > ((int32_t)0))? 1 : 0);
		goto IL_0645;
	}

IL_0644:
	{
		G_B100_0 = 0;
	}

IL_0645:
	{
		V_12 = (bool)G_B100_0;
		bool L_170 = V_12;
		if (!L_170)
		{
			goto IL_065b;
		}
	}
	{
		// randomEnemy = 2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_171 = __this->___U3CU3E4__this_2;
		NullCheck(L_171);
		L_171->___randomEnemy_50 = 2;
		goto IL_069b;
	}

IL_065b:
	{
		// else if (gruntOne.currentHP > 0 && gruntTwo.currentHP <= 0)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_172 = __this->___U3CU3E4__this_2;
		NullCheck(L_172);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_173 = L_172->___gruntOne_38;
		NullCheck(L_173);
		int32_t L_174 = L_173->___currentHP_8;
		if ((((int32_t)L_174) <= ((int32_t)0)))
		{
			goto IL_0686;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_175 = __this->___U3CU3E4__this_2;
		NullCheck(L_175);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_176 = L_175->___gruntTwo_40;
		NullCheck(L_176);
		int32_t L_177 = L_176->___currentHP_8;
		G_B105_0 = ((((int32_t)((((int32_t)L_177) > ((int32_t)0))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		goto IL_0687;
	}

IL_0686:
	{
		G_B105_0 = 0;
	}

IL_0687:
	{
		V_13 = (bool)G_B105_0;
		bool L_178 = V_13;
		if (!L_178)
		{
			goto IL_069b;
		}
	}
	{
		// randomEnemy = 1;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_179 = __this->___U3CU3E4__this_2;
		NullCheck(L_179);
		L_179->___randomEnemy_50 = 1;
	}

IL_069b:
	{
		// if (randomEnemy == 1 && (randomPlayer == 1 || randomPlayer == 4))
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_180 = __this->___U3CU3E4__this_2;
		NullCheck(L_180);
		int32_t L_181 = L_180->___randomEnemy_50;
		if ((!(((uint32_t)L_181) == ((uint32_t)1))))
		{
			goto IL_06ca;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_182 = __this->___U3CU3E4__this_2;
		NullCheck(L_182);
		int32_t L_183 = L_182->___randomPlayer_51;
		if ((((int32_t)L_183) == ((int32_t)1)))
		{
			goto IL_06c7;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_184 = __this->___U3CU3E4__this_2;
		NullCheck(L_184);
		int32_t L_185 = L_184->___randomPlayer_51;
		G_B111_0 = ((((int32_t)L_185) == ((int32_t)4))? 1 : 0);
		goto IL_06c8;
	}

IL_06c7:
	{
		G_B111_0 = 1;
	}

IL_06c8:
	{
		G_B113_0 = G_B111_0;
		goto IL_06cb;
	}

IL_06ca:
	{
		G_B113_0 = 0;
	}

IL_06cb:
	{
		V_14 = (bool)G_B113_0;
		bool L_186 = V_14;
		if (!L_186)
		{
			goto IL_08f7;
		}
	}
	{
		// dialogueWindow.text = gruntOne.unitName + " ??????? ????!";
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_187 = __this->___U3CU3E4__this_2;
		NullCheck(L_187);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_188 = L_187->___dialogueWindow_41;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_189 = __this->___U3CU3E4__this_2;
		NullCheck(L_189);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_190 = L_189->___gruntOne_38;
		NullCheck(L_190);
		String_t* L_191 = L_190->___unitName_4;
		String_t* L_192;
		L_192 = String_Concat_m9E3155FB84015C823606188F53B47CB44C444991(L_191, _stringLiteral9C4A6782B9F60A0AEC08288BF5B6F1AC750A13E4, NULL);
		NullCheck(L_188);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_188, L_192);
		// if (gruntOneRage == 0)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_193 = __this->___U3CU3E4__this_2;
		NullCheck(L_193);
		int32_t L_194 = L_193->___gruntOneRage_54;
		V_15 = (bool)((((int32_t)L_194) == ((int32_t)0))? 1 : 0);
		bool L_195 = V_15;
		if (!L_195)
		{
			goto IL_074f;
		}
	}
	{
		// yield return new WaitForSeconds(1.208f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_196 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_196);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_196, (1.20799994f), NULL);
		__this->___U3CU3E2__current_1 = L_196;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_196);
		__this->___U3CU3E1__state_0 = 3;
		return (bool)1;
	}

IL_072e:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// gruntOneAnimator.SetBool("isDoubleAttacking", value: true);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_197 = __this->___U3CU3E4__this_2;
		NullCheck(L_197);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_198 = L_197->___gruntOneAnimator_17;
		NullCheck(L_198);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_198, _stringLiteralBD9F5908FA92F6DDEF9E5AAAF73933B1218562FD, (bool)1, NULL);
		goto IL_0788;
	}

IL_074f:
	{
		// yield return new WaitForSeconds(1f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_199 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_199);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_199, (1.0f), NULL);
		__this->___U3CU3E2__current_1 = L_199;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_199);
		__this->___U3CU3E1__state_0 = 4;
		return (bool)1;
	}

IL_0769:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// gruntOneAnimator.SetBool("isAttacking", value: true);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_200 = __this->___U3CU3E4__this_2;
		NullCheck(L_200);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_201 = L_200->___gruntOneAnimator_17;
		NullCheck(L_201);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_201, _stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A, (bool)1, NULL);
	}

IL_0788:
	{
		// FindObjectOfType<AudioManager>().Play("GruntAttack");
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* L_202;
		L_202 = Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473(Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473_RuntimeMethod_var);
		NullCheck(L_202);
		AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F(L_202, _stringLiteral9C57B92E4900542747DB3524257B629B9CBAFAC9, NULL);
		// bool isDead = mage.TakeDamage(gruntOne.damage);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_203 = __this->___U3CU3E4__this_2;
		NullCheck(L_203);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_204 = L_203->___mage_36;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_205 = __this->___U3CU3E4__this_2;
		NullCheck(L_205);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_206 = L_205->___gruntOne_38;
		NullCheck(L_206);
		int32_t L_207 = L_206->___damage_6;
		NullCheck(L_204);
		bool L_208;
		L_208 = Unit_TakeDamage_m99EFCF84AB7D844ED68771518824EDF85F984615(L_204, L_207, NULL);
		__this->___U3CisDeadU3E5__1_3 = L_208;
		// MageHUD.SetHP(mage.currentHP);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_209 = __this->___U3CU3E4__this_2;
		NullCheck(L_209);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_210 = L_209->___MageHUD_42;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_211 = __this->___U3CU3E4__this_2;
		NullCheck(L_211);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_212 = L_211->___mage_36;
		NullCheck(L_212);
		int32_t L_213 = L_212->___currentHP_8;
		NullCheck(L_210);
		BattleHUD_SetHP_m658275E7CE43F5DCEBA68DD4E45173463B17E541(L_210, L_213, NULL);
		// if (gruntOneRage == 0)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_214 = __this->___U3CU3E4__this_2;
		NullCheck(L_214);
		int32_t L_215 = L_214->___gruntOneRage_54;
		V_16 = (bool)((((int32_t)L_215) == ((int32_t)0))? 1 : 0);
		bool L_216 = V_16;
		if (!L_216)
		{
			goto IL_082e;
		}
	}
	{
		// yield return new WaitForSeconds(1.208f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_217 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_217);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_217, (1.20799994f), NULL);
		__this->___U3CU3E2__current_1 = L_217;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_217);
		__this->___U3CU3E1__state_0 = 5;
		return (bool)1;
	}

IL_080d:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// gruntOneAnimator.SetBool("isDoubleAttacking", value: false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_218 = __this->___U3CU3E4__this_2;
		NullCheck(L_218);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_219 = L_218->___gruntOneAnimator_17;
		NullCheck(L_219);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_219, _stringLiteralBD9F5908FA92F6DDEF9E5AAAF73933B1218562FD, (bool)0, NULL);
		goto IL_0867;
	}

IL_082e:
	{
		// yield return new WaitForSeconds(1f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_220 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_220);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_220, (1.0f), NULL);
		__this->___U3CU3E2__current_1 = L_220;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_220);
		__this->___U3CU3E1__state_0 = 6;
		return (bool)1;
	}

IL_0848:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// gruntOneAnimator.SetBool("isAttacking", value: false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_221 = __this->___U3CU3E4__this_2;
		NullCheck(L_221);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_222 = L_221->___gruntOneAnimator_17;
		NullCheck(L_222);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_222, _stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A, (bool)0, NULL);
	}

IL_0867:
	{
		// if (isDead)
		bool L_223 = __this->___U3CisDeadU3E5__1_3;
		V_17 = L_223;
		bool L_224 = V_17;
		if (!L_224)
		{
			goto IL_0886;
		}
	}
	{
		// Destroy(mageGO);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_225 = __this->___U3CU3E4__this_2;
		NullCheck(L_225);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_226 = L_225->___mageGO_9;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		Object_Destroy_mE97D0A766419A81296E8D4E5C23D01D3FE91ACBB(L_226, NULL);
	}

IL_0886:
	{
		// if (isDead && warrior.currentHP <= 0 && thief.currentHP <= 0)
		bool L_227 = __this->___U3CisDeadU3E5__1_3;
		if (!L_227)
		{
			goto IL_08b9;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_228 = __this->___U3CU3E4__this_2;
		NullCheck(L_228);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_229 = L_228->___warrior_37;
		NullCheck(L_229);
		int32_t L_230 = L_229->___currentHP_8;
		if ((((int32_t)L_230) > ((int32_t)0)))
		{
			goto IL_08b9;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_231 = __this->___U3CU3E4__this_2;
		NullCheck(L_231);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_232 = L_231->___thief_39;
		NullCheck(L_232);
		int32_t L_233 = L_232->___currentHP_8;
		G_B130_0 = ((((int32_t)((((int32_t)L_233) > ((int32_t)0))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		goto IL_08ba;
	}

IL_08b9:
	{
		G_B130_0 = 0;
	}

IL_08ba:
	{
		V_18 = (bool)G_B130_0;
		bool L_234 = V_18;
		if (!L_234)
		{
			goto IL_08dc;
		}
	}
	{
		// state = BattleState.LOST;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_235 = __this->___U3CU3E4__this_2;
		NullCheck(L_235);
		L_235->___state_56 = 7;
		// EndBattle();
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_236 = __this->___U3CU3E4__this_2;
		NullCheck(L_236);
		BattleSystemLevelTwo_EndBattle_mAA87EF9E547835E56DDBDA653CCAD5E9BE5D7DB0(L_236, NULL);
		goto IL_08f6;
	}

IL_08dc:
	{
		// state = BattleState.PLAYERTURN;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_237 = __this->___U3CU3E4__this_2;
		NullCheck(L_237);
		L_237->___state_56 = 1;
		// PlayerTurn();
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_238 = __this->___U3CU3E4__this_2;
		NullCheck(L_238);
		BattleSystemLevelTwo_PlayerTurn_mBD8FDCD2007B0D6F796ACBE7CEFF93D3597FB981(L_238, NULL);
	}

IL_08f6:
	{
	}

IL_08f7:
	{
		// if (randomEnemy == 1 && randomPlayer == 2)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_239 = __this->___U3CU3E4__this_2;
		NullCheck(L_239);
		int32_t L_240 = L_239->___randomEnemy_50;
		if ((!(((uint32_t)L_240) == ((uint32_t)1))))
		{
			goto IL_0915;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_241 = __this->___U3CU3E4__this_2;
		NullCheck(L_241);
		int32_t L_242 = L_241->___randomPlayer_51;
		G_B137_0 = ((((int32_t)L_242) == ((int32_t)2))? 1 : 0);
		goto IL_0916;
	}

IL_0915:
	{
		G_B137_0 = 0;
	}

IL_0916:
	{
		V_19 = (bool)G_B137_0;
		bool L_243 = V_19;
		if (!L_243)
		{
			goto IL_0bcf;
		}
	}
	{
		// dialogueWindow.text = gruntOne.unitName + " ??????? ?????!";
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_244 = __this->___U3CU3E4__this_2;
		NullCheck(L_244);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_245 = L_244->___dialogueWindow_41;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_246 = __this->___U3CU3E4__this_2;
		NullCheck(L_246);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_247 = L_246->___gruntOne_38;
		NullCheck(L_247);
		String_t* L_248 = L_247->___unitName_4;
		String_t* L_249;
		L_249 = String_Concat_m9E3155FB84015C823606188F53B47CB44C444991(L_248, _stringLiteral824626592D291FB2876F44A90E4F32DF5127CA49, NULL);
		NullCheck(L_245);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_245, L_249);
		// if (gruntOneRage == 0)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_250 = __this->___U3CU3E4__this_2;
		NullCheck(L_250);
		int32_t L_251 = L_250->___gruntOneRage_54;
		V_20 = (bool)((((int32_t)L_251) == ((int32_t)0))? 1 : 0);
		bool L_252 = V_20;
		if (!L_252)
		{
			goto IL_099a;
		}
	}
	{
		// yield return new WaitForSeconds(1.208f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_253 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_253);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_253, (1.20799994f), NULL);
		__this->___U3CU3E2__current_1 = L_253;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_253);
		__this->___U3CU3E1__state_0 = 7;
		return (bool)1;
	}

IL_0979:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// gruntOneAnimator.SetBool("isDoubleAttacking", value: true);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_254 = __this->___U3CU3E4__this_2;
		NullCheck(L_254);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_255 = L_254->___gruntOneAnimator_17;
		NullCheck(L_255);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_255, _stringLiteralBD9F5908FA92F6DDEF9E5AAAF73933B1218562FD, (bool)1, NULL);
		goto IL_09d3;
	}

IL_099a:
	{
		// yield return new WaitForSeconds(1f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_256 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_256);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_256, (1.0f), NULL);
		__this->___U3CU3E2__current_1 = L_256;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_256);
		__this->___U3CU3E1__state_0 = 8;
		return (bool)1;
	}

IL_09b4:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// gruntOneAnimator.SetBool("isAttacking", value: true);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_257 = __this->___U3CU3E4__this_2;
		NullCheck(L_257);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_258 = L_257->___gruntOneAnimator_17;
		NullCheck(L_258);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_258, _stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A, (bool)1, NULL);
	}

IL_09d3:
	{
		// if (IsLevelUp.isWarriorUp == 1 && warriorProtection > 0)
		int32_t L_259 = ((IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_StaticFields*)il2cpp_codegen_static_fields_for(IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_il2cpp_TypeInfo_var))->___isWarriorUp_1;
		if ((!(((uint32_t)L_259) == ((uint32_t)1))))
		{
			goto IL_09eb;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_260 = __this->___U3CU3E4__this_2;
		NullCheck(L_260);
		int32_t L_261 = L_260->___warriorProtection_52;
		G_B146_0 = ((((int32_t)L_261) > ((int32_t)0))? 1 : 0);
		goto IL_09ec;
	}

IL_09eb:
	{
		G_B146_0 = 0;
	}

IL_09ec:
	{
		V_21 = (bool)G_B146_0;
		bool L_262 = V_21;
		if (!L_262)
		{
			goto IL_0a1e;
		}
	}
	{
		// isDed = warrior.WarriorDamage(gruntOne.damage * 0);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_263 = __this->___U3CU3E4__this_2;
		NullCheck(L_263);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_264 = L_263->___warrior_37;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_265 = __this->___U3CU3E4__this_2;
		NullCheck(L_265);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_266 = L_265->___gruntOne_38;
		NullCheck(L_266);
		int32_t L_267 = L_266->___damage_6;
		NullCheck(L_264);
		bool L_268;
		L_268 = Unit_WarriorDamage_m7C6F78B508EBDD027A57B31F26E25628863CDE99(L_264, 0, NULL);
		__this->___U3CisDedU3E5__2_4 = L_268;
		goto IL_0a84;
	}

IL_0a1e:
	{
		// else if (warriorProtection > 0)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_269 = __this->___U3CU3E4__this_2;
		NullCheck(L_269);
		int32_t L_270 = L_269->___warriorProtection_52;
		V_22 = (bool)((((int32_t)L_270) > ((int32_t)0))? 1 : 0);
		bool L_271 = V_22;
		if (!L_271)
		{
			goto IL_0a5c;
		}
	}
	{
		// isDed = warrior.WarriorDamage(gruntOne.damage);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_272 = __this->___U3CU3E4__this_2;
		NullCheck(L_272);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_273 = L_272->___warrior_37;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_274 = __this->___U3CU3E4__this_2;
		NullCheck(L_274);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_275 = L_274->___gruntOne_38;
		NullCheck(L_275);
		int32_t L_276 = L_275->___damage_6;
		NullCheck(L_273);
		bool L_277;
		L_277 = Unit_WarriorDamage_m7C6F78B508EBDD027A57B31F26E25628863CDE99(L_273, L_276, NULL);
		__this->___U3CisDedU3E5__2_4 = L_277;
		goto IL_0a84;
	}

IL_0a5c:
	{
		// isDed = warrior.TakeDamage(gruntOne.damage);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_278 = __this->___U3CU3E4__this_2;
		NullCheck(L_278);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_279 = L_278->___warrior_37;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_280 = __this->___U3CU3E4__this_2;
		NullCheck(L_280);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_281 = L_280->___gruntOne_38;
		NullCheck(L_281);
		int32_t L_282 = L_281->___damage_6;
		NullCheck(L_279);
		bool L_283;
		L_283 = Unit_TakeDamage_m99EFCF84AB7D844ED68771518824EDF85F984615(L_279, L_282, NULL);
		__this->___U3CisDedU3E5__2_4 = L_283;
	}

IL_0a84:
	{
		// FindObjectOfType<AudioManager>().Play("GruntAttack");
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* L_284;
		L_284 = Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473(Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473_RuntimeMethod_var);
		NullCheck(L_284);
		AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F(L_284, _stringLiteral9C57B92E4900542747DB3524257B629B9CBAFAC9, NULL);
		// WarriorHUD.SetHP(warrior.currentHP);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_285 = __this->___U3CU3E4__this_2;
		NullCheck(L_285);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_286 = L_285->___WarriorHUD_43;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_287 = __this->___U3CU3E4__this_2;
		NullCheck(L_287);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_288 = L_287->___warrior_37;
		NullCheck(L_288);
		int32_t L_289 = L_288->___currentHP_8;
		NullCheck(L_286);
		BattleHUD_SetHP_m658275E7CE43F5DCEBA68DD4E45173463B17E541(L_286, L_289, NULL);
		// if (gruntOneRage == 0)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_290 = __this->___U3CU3E4__this_2;
		NullCheck(L_290);
		int32_t L_291 = L_290->___gruntOneRage_54;
		V_23 = (bool)((((int32_t)L_291) == ((int32_t)0))? 1 : 0);
		bool L_292 = V_23;
		if (!L_292)
		{
			goto IL_0b05;
		}
	}
	{
		// yield return new WaitForSeconds(1.208f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_293 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_293);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_293, (1.20799994f), NULL);
		__this->___U3CU3E2__current_1 = L_293;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_293);
		__this->___U3CU3E1__state_0 = ((int32_t)9);
		return (bool)1;
	}

IL_0ae4:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// gruntOneAnimator.SetBool("isDoubleAttacking", value: false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_294 = __this->___U3CU3E4__this_2;
		NullCheck(L_294);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_295 = L_294->___gruntOneAnimator_17;
		NullCheck(L_295);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_295, _stringLiteralBD9F5908FA92F6DDEF9E5AAAF73933B1218562FD, (bool)0, NULL);
		goto IL_0b3f;
	}

IL_0b05:
	{
		// yield return new WaitForSeconds(1f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_296 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_296);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_296, (1.0f), NULL);
		__this->___U3CU3E2__current_1 = L_296;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_296);
		__this->___U3CU3E1__state_0 = ((int32_t)10);
		return (bool)1;
	}

IL_0b20:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// gruntOneAnimator.SetBool("isAttacking", value: false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_297 = __this->___U3CU3E4__this_2;
		NullCheck(L_297);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_298 = L_297->___gruntOneAnimator_17;
		NullCheck(L_298);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_298, _stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A, (bool)0, NULL);
	}

IL_0b3f:
	{
		// if (isDed)
		bool L_299 = __this->___U3CisDedU3E5__2_4;
		V_24 = L_299;
		bool L_300 = V_24;
		if (!L_300)
		{
			goto IL_0b5e;
		}
	}
	{
		// Destroy(warriorGO);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_301 = __this->___U3CU3E4__this_2;
		NullCheck(L_301);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_302 = L_301->___warriorGO_10;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		Object_Destroy_mE97D0A766419A81296E8D4E5C23D01D3FE91ACBB(L_302, NULL);
	}

IL_0b5e:
	{
		// if (isDed && thief.currentHP <= 0 && mage.currentHP <= 0)
		bool L_303 = __this->___U3CisDedU3E5__2_4;
		if (!L_303)
		{
			goto IL_0b91;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_304 = __this->___U3CU3E4__this_2;
		NullCheck(L_304);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_305 = L_304->___thief_39;
		NullCheck(L_305);
		int32_t L_306 = L_305->___currentHP_8;
		if ((((int32_t)L_306) > ((int32_t)0)))
		{
			goto IL_0b91;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_307 = __this->___U3CU3E4__this_2;
		NullCheck(L_307);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_308 = L_307->___mage_36;
		NullCheck(L_308);
		int32_t L_309 = L_308->___currentHP_8;
		G_B162_0 = ((((int32_t)((((int32_t)L_309) > ((int32_t)0))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		goto IL_0b92;
	}

IL_0b91:
	{
		G_B162_0 = 0;
	}

IL_0b92:
	{
		V_25 = (bool)G_B162_0;
		bool L_310 = V_25;
		if (!L_310)
		{
			goto IL_0bb4;
		}
	}
	{
		// state = BattleState.LOST;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_311 = __this->___U3CU3E4__this_2;
		NullCheck(L_311);
		L_311->___state_56 = 7;
		// EndBattle();
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_312 = __this->___U3CU3E4__this_2;
		NullCheck(L_312);
		BattleSystemLevelTwo_EndBattle_mAA87EF9E547835E56DDBDA653CCAD5E9BE5D7DB0(L_312, NULL);
		goto IL_0bce;
	}

IL_0bb4:
	{
		// state = BattleState.PLAYERTURN;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_313 = __this->___U3CU3E4__this_2;
		NullCheck(L_313);
		L_313->___state_56 = 1;
		// PlayerTurn();
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_314 = __this->___U3CU3E4__this_2;
		NullCheck(L_314);
		BattleSystemLevelTwo_PlayerTurn_mBD8FDCD2007B0D6F796ACBE7CEFF93D3597FB981(L_314, NULL);
	}

IL_0bce:
	{
	}

IL_0bcf:
	{
		// if (randomEnemy == 1 && randomPlayer == 3)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_315 = __this->___U3CU3E4__this_2;
		NullCheck(L_315);
		int32_t L_316 = L_315->___randomEnemy_50;
		if ((!(((uint32_t)L_316) == ((uint32_t)1))))
		{
			goto IL_0bed;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_317 = __this->___U3CU3E4__this_2;
		NullCheck(L_317);
		int32_t L_318 = L_317->___randomPlayer_51;
		G_B169_0 = ((((int32_t)L_318) == ((int32_t)3))? 1 : 0);
		goto IL_0bee;
	}

IL_0bed:
	{
		G_B169_0 = 0;
	}

IL_0bee:
	{
		V_26 = (bool)G_B169_0;
		bool L_319 = V_26;
		if (!L_319)
		{
			goto IL_0e1e;
		}
	}
	{
		// dialogueWindow.text = gruntOne.unitName + " ??????? ????!";
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_320 = __this->___U3CU3E4__this_2;
		NullCheck(L_320);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_321 = L_320->___dialogueWindow_41;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_322 = __this->___U3CU3E4__this_2;
		NullCheck(L_322);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_323 = L_322->___gruntOne_38;
		NullCheck(L_323);
		String_t* L_324 = L_323->___unitName_4;
		String_t* L_325;
		L_325 = String_Concat_m9E3155FB84015C823606188F53B47CB44C444991(L_324, _stringLiteral9CB3EF87DFB17BE3B975900F8C42600AC85A058C, NULL);
		NullCheck(L_321);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_321, L_325);
		// if (gruntOneRage == 0)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_326 = __this->___U3CU3E4__this_2;
		NullCheck(L_326);
		int32_t L_327 = L_326->___gruntOneRage_54;
		V_27 = (bool)((((int32_t)L_327) == ((int32_t)0))? 1 : 0);
		bool L_328 = V_27;
		if (!L_328)
		{
			goto IL_0c73;
		}
	}
	{
		// yield return new WaitForSeconds(1.208f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_329 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_329);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_329, (1.20799994f), NULL);
		__this->___U3CU3E2__current_1 = L_329;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_329);
		__this->___U3CU3E1__state_0 = ((int32_t)11);
		return (bool)1;
	}

IL_0c52:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// gruntOneAnimator.SetBool("isDoubleAttacking", value: true);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_330 = __this->___U3CU3E4__this_2;
		NullCheck(L_330);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_331 = L_330->___gruntOneAnimator_17;
		NullCheck(L_331);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_331, _stringLiteralBD9F5908FA92F6DDEF9E5AAAF73933B1218562FD, (bool)1, NULL);
		goto IL_0cad;
	}

IL_0c73:
	{
		// yield return new WaitForSeconds(1f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_332 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_332);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_332, (1.0f), NULL);
		__this->___U3CU3E2__current_1 = L_332;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_332);
		__this->___U3CU3E1__state_0 = ((int32_t)12);
		return (bool)1;
	}

IL_0c8e:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// gruntOneAnimator.SetBool("isAttacking", value: true);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_333 = __this->___U3CU3E4__this_2;
		NullCheck(L_333);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_334 = L_333->___gruntOneAnimator_17;
		NullCheck(L_334);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_334, _stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A, (bool)1, NULL);
	}

IL_0cad:
	{
		// FindObjectOfType<AudioManager>().Play("GruntAttack");
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* L_335;
		L_335 = Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473(Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473_RuntimeMethod_var);
		NullCheck(L_335);
		AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F(L_335, _stringLiteral9C57B92E4900542747DB3524257B629B9CBAFAC9, NULL);
		// bool isDead = thief.TakeDamage(gruntOne.damage);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_336 = __this->___U3CU3E4__this_2;
		NullCheck(L_336);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_337 = L_336->___thief_39;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_338 = __this->___U3CU3E4__this_2;
		NullCheck(L_338);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_339 = L_338->___gruntOne_38;
		NullCheck(L_339);
		int32_t L_340 = L_339->___damage_6;
		NullCheck(L_337);
		bool L_341;
		L_341 = Unit_TakeDamage_m99EFCF84AB7D844ED68771518824EDF85F984615(L_337, L_340, NULL);
		__this->___U3CisDeadU3E5__3_5 = L_341;
		// ThiefHUD.SetHP(thief.currentHP);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_342 = __this->___U3CU3E4__this_2;
		NullCheck(L_342);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_343 = L_342->___ThiefHUD_45;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_344 = __this->___U3CU3E4__this_2;
		NullCheck(L_344);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_345 = L_344->___thief_39;
		NullCheck(L_345);
		int32_t L_346 = L_345->___currentHP_8;
		NullCheck(L_343);
		BattleHUD_SetHP_m658275E7CE43F5DCEBA68DD4E45173463B17E541(L_343, L_346, NULL);
		// if (gruntOneRage == 0)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_347 = __this->___U3CU3E4__this_2;
		NullCheck(L_347);
		int32_t L_348 = L_347->___gruntOneRage_54;
		V_28 = (bool)((((int32_t)L_348) == ((int32_t)0))? 1 : 0);
		bool L_349 = V_28;
		if (!L_349)
		{
			goto IL_0d54;
		}
	}
	{
		// yield return new WaitForSeconds(1.208f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_350 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_350);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_350, (1.20799994f), NULL);
		__this->___U3CU3E2__current_1 = L_350;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_350);
		__this->___U3CU3E1__state_0 = ((int32_t)13);
		return (bool)1;
	}

IL_0d33:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// gruntOneAnimator.SetBool("isDoubleAttacking", value: false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_351 = __this->___U3CU3E4__this_2;
		NullCheck(L_351);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_352 = L_351->___gruntOneAnimator_17;
		NullCheck(L_352);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_352, _stringLiteralBD9F5908FA92F6DDEF9E5AAAF73933B1218562FD, (bool)0, NULL);
		goto IL_0d8e;
	}

IL_0d54:
	{
		// yield return new WaitForSeconds(1f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_353 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_353);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_353, (1.0f), NULL);
		__this->___U3CU3E2__current_1 = L_353;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_353);
		__this->___U3CU3E1__state_0 = ((int32_t)14);
		return (bool)1;
	}

IL_0d6f:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// gruntOneAnimator.SetBool("isAttacking", value: false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_354 = __this->___U3CU3E4__this_2;
		NullCheck(L_354);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_355 = L_354->___gruntOneAnimator_17;
		NullCheck(L_355);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_355, _stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A, (bool)0, NULL);
	}

IL_0d8e:
	{
		// if (isDead)
		bool L_356 = __this->___U3CisDeadU3E5__3_5;
		V_29 = L_356;
		bool L_357 = V_29;
		if (!L_357)
		{
			goto IL_0dad;
		}
	}
	{
		// Destroy(thiefGO);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_358 = __this->___U3CU3E4__this_2;
		NullCheck(L_358);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_359 = L_358->___thiefGO_11;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		Object_Destroy_mE97D0A766419A81296E8D4E5C23D01D3FE91ACBB(L_359, NULL);
	}

IL_0dad:
	{
		// if (isDead && warrior.currentHP <= 0 && mage.currentHP <= 0)
		bool L_360 = __this->___U3CisDeadU3E5__3_5;
		if (!L_360)
		{
			goto IL_0de0;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_361 = __this->___U3CU3E4__this_2;
		NullCheck(L_361);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_362 = L_361->___warrior_37;
		NullCheck(L_362);
		int32_t L_363 = L_362->___currentHP_8;
		if ((((int32_t)L_363) > ((int32_t)0)))
		{
			goto IL_0de0;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_364 = __this->___U3CU3E4__this_2;
		NullCheck(L_364);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_365 = L_364->___mage_36;
		NullCheck(L_365);
		int32_t L_366 = L_365->___currentHP_8;
		G_B186_0 = ((((int32_t)((((int32_t)L_366) > ((int32_t)0))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		goto IL_0de1;
	}

IL_0de0:
	{
		G_B186_0 = 0;
	}

IL_0de1:
	{
		V_30 = (bool)G_B186_0;
		bool L_367 = V_30;
		if (!L_367)
		{
			goto IL_0e03;
		}
	}
	{
		// state = BattleState.LOST;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_368 = __this->___U3CU3E4__this_2;
		NullCheck(L_368);
		L_368->___state_56 = 7;
		// EndBattle();
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_369 = __this->___U3CU3E4__this_2;
		NullCheck(L_369);
		BattleSystemLevelTwo_EndBattle_mAA87EF9E547835E56DDBDA653CCAD5E9BE5D7DB0(L_369, NULL);
		goto IL_0e1d;
	}

IL_0e03:
	{
		// state = BattleState.PLAYERTURN;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_370 = __this->___U3CU3E4__this_2;
		NullCheck(L_370);
		L_370->___state_56 = 1;
		// PlayerTurn();
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_371 = __this->___U3CU3E4__this_2;
		NullCheck(L_371);
		BattleSystemLevelTwo_PlayerTurn_mBD8FDCD2007B0D6F796ACBE7CEFF93D3597FB981(L_371, NULL);
	}

IL_0e1d:
	{
	}

IL_0e1e:
	{
		// if (randomEnemy == 2 && (randomPlayer == 1 || randomPlayer == 4))
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_372 = __this->___U3CU3E4__this_2;
		NullCheck(L_372);
		int32_t L_373 = L_372->___randomEnemy_50;
		if ((!(((uint32_t)L_373) == ((uint32_t)2))))
		{
			goto IL_0e4d;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_374 = __this->___U3CU3E4__this_2;
		NullCheck(L_374);
		int32_t L_375 = L_374->___randomPlayer_51;
		if ((((int32_t)L_375) == ((int32_t)1)))
		{
			goto IL_0e4a;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_376 = __this->___U3CU3E4__this_2;
		NullCheck(L_376);
		int32_t L_377 = L_376->___randomPlayer_51;
		G_B194_0 = ((((int32_t)L_377) == ((int32_t)4))? 1 : 0);
		goto IL_0e4b;
	}

IL_0e4a:
	{
		G_B194_0 = 1;
	}

IL_0e4b:
	{
		G_B196_0 = G_B194_0;
		goto IL_0e4e;
	}

IL_0e4d:
	{
		G_B196_0 = 0;
	}

IL_0e4e:
	{
		V_31 = (bool)G_B196_0;
		bool L_378 = V_31;
		if (!L_378)
		{
			goto IL_107e;
		}
	}
	{
		// dialogueWindow.text = gruntTwo.unitName + " ??????? ????!";
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_379 = __this->___U3CU3E4__this_2;
		NullCheck(L_379);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_380 = L_379->___dialogueWindow_41;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_381 = __this->___U3CU3E4__this_2;
		NullCheck(L_381);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_382 = L_381->___gruntTwo_40;
		NullCheck(L_382);
		String_t* L_383 = L_382->___unitName_4;
		String_t* L_384;
		L_384 = String_Concat_m9E3155FB84015C823606188F53B47CB44C444991(L_383, _stringLiteral9C4A6782B9F60A0AEC08288BF5B6F1AC750A13E4, NULL);
		NullCheck(L_380);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_380, L_384);
		// if (gruntTwoRage == 0)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_385 = __this->___U3CU3E4__this_2;
		NullCheck(L_385);
		int32_t L_386 = L_385->___gruntTwoRage_55;
		V_32 = (bool)((((int32_t)L_386) == ((int32_t)0))? 1 : 0);
		bool L_387 = V_32;
		if (!L_387)
		{
			goto IL_0ed3;
		}
	}
	{
		// yield return new WaitForSeconds(1.208f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_388 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_388);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_388, (1.20799994f), NULL);
		__this->___U3CU3E2__current_1 = L_388;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_388);
		__this->___U3CU3E1__state_0 = ((int32_t)15);
		return (bool)1;
	}

IL_0eb2:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// gruntTwoAnimator.SetBool("isDoubleAttacking", value: true);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_389 = __this->___U3CU3E4__this_2;
		NullCheck(L_389);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_390 = L_389->___gruntTwoAnimator_18;
		NullCheck(L_390);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_390, _stringLiteralBD9F5908FA92F6DDEF9E5AAAF73933B1218562FD, (bool)1, NULL);
		goto IL_0f0d;
	}

IL_0ed3:
	{
		// yield return new WaitForSeconds(1f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_391 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_391);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_391, (1.0f), NULL);
		__this->___U3CU3E2__current_1 = L_391;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_391);
		__this->___U3CU3E1__state_0 = ((int32_t)16);
		return (bool)1;
	}

IL_0eee:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// gruntTwoAnimator.SetBool("isAttacking", value: true);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_392 = __this->___U3CU3E4__this_2;
		NullCheck(L_392);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_393 = L_392->___gruntTwoAnimator_18;
		NullCheck(L_393);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_393, _stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A, (bool)1, NULL);
	}

IL_0f0d:
	{
		// FindObjectOfType<AudioManager>().Play("GruntAttack");
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* L_394;
		L_394 = Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473(Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473_RuntimeMethod_var);
		NullCheck(L_394);
		AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F(L_394, _stringLiteral9C57B92E4900542747DB3524257B629B9CBAFAC9, NULL);
		// bool isDead = mage.TakeDamage(gruntTwo.damage);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_395 = __this->___U3CU3E4__this_2;
		NullCheck(L_395);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_396 = L_395->___mage_36;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_397 = __this->___U3CU3E4__this_2;
		NullCheck(L_397);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_398 = L_397->___gruntTwo_40;
		NullCheck(L_398);
		int32_t L_399 = L_398->___damage_6;
		NullCheck(L_396);
		bool L_400;
		L_400 = Unit_TakeDamage_m99EFCF84AB7D844ED68771518824EDF85F984615(L_396, L_399, NULL);
		__this->___U3CisDeadU3E5__4_6 = L_400;
		// MageHUD.SetHP(mage.currentHP);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_401 = __this->___U3CU3E4__this_2;
		NullCheck(L_401);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_402 = L_401->___MageHUD_42;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_403 = __this->___U3CU3E4__this_2;
		NullCheck(L_403);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_404 = L_403->___mage_36;
		NullCheck(L_404);
		int32_t L_405 = L_404->___currentHP_8;
		NullCheck(L_402);
		BattleHUD_SetHP_m658275E7CE43F5DCEBA68DD4E45173463B17E541(L_402, L_405, NULL);
		// if (gruntTwoRage == 0)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_406 = __this->___U3CU3E4__this_2;
		NullCheck(L_406);
		int32_t L_407 = L_406->___gruntTwoRage_55;
		V_33 = (bool)((((int32_t)L_407) == ((int32_t)0))? 1 : 0);
		bool L_408 = V_33;
		if (!L_408)
		{
			goto IL_0fb4;
		}
	}
	{
		// yield return new WaitForSeconds(1.208f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_409 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_409);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_409, (1.20799994f), NULL);
		__this->___U3CU3E2__current_1 = L_409;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_409);
		__this->___U3CU3E1__state_0 = ((int32_t)17);
		return (bool)1;
	}

IL_0f93:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// gruntTwoAnimator.SetBool("isDoubleAttacking", value: false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_410 = __this->___U3CU3E4__this_2;
		NullCheck(L_410);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_411 = L_410->___gruntTwoAnimator_18;
		NullCheck(L_411);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_411, _stringLiteralBD9F5908FA92F6DDEF9E5AAAF73933B1218562FD, (bool)0, NULL);
		goto IL_0fee;
	}

IL_0fb4:
	{
		// yield return new WaitForSeconds(1f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_412 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_412);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_412, (1.0f), NULL);
		__this->___U3CU3E2__current_1 = L_412;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_412);
		__this->___U3CU3E1__state_0 = ((int32_t)18);
		return (bool)1;
	}

IL_0fcf:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// gruntTwoAnimator.SetBool("isAttacking", value: false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_413 = __this->___U3CU3E4__this_2;
		NullCheck(L_413);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_414 = L_413->___gruntTwoAnimator_18;
		NullCheck(L_414);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_414, _stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A, (bool)0, NULL);
	}

IL_0fee:
	{
		// if (isDead)
		bool L_415 = __this->___U3CisDeadU3E5__4_6;
		V_34 = L_415;
		bool L_416 = V_34;
		if (!L_416)
		{
			goto IL_100d;
		}
	}
	{
		// Destroy(mageGO);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_417 = __this->___U3CU3E4__this_2;
		NullCheck(L_417);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_418 = L_417->___mageGO_9;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		Object_Destroy_mE97D0A766419A81296E8D4E5C23D01D3FE91ACBB(L_418, NULL);
	}

IL_100d:
	{
		// if (isDead && warrior.currentHP <= 0 && thief.currentHP <= 0)
		bool L_419 = __this->___U3CisDeadU3E5__4_6;
		if (!L_419)
		{
			goto IL_1040;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_420 = __this->___U3CU3E4__this_2;
		NullCheck(L_420);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_421 = L_420->___warrior_37;
		NullCheck(L_421);
		int32_t L_422 = L_421->___currentHP_8;
		if ((((int32_t)L_422) > ((int32_t)0)))
		{
			goto IL_1040;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_423 = __this->___U3CU3E4__this_2;
		NullCheck(L_423);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_424 = L_423->___thief_39;
		NullCheck(L_424);
		int32_t L_425 = L_424->___currentHP_8;
		G_B213_0 = ((((int32_t)((((int32_t)L_425) > ((int32_t)0))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		goto IL_1041;
	}

IL_1040:
	{
		G_B213_0 = 0;
	}

IL_1041:
	{
		V_35 = (bool)G_B213_0;
		bool L_426 = V_35;
		if (!L_426)
		{
			goto IL_1063;
		}
	}
	{
		// state = BattleState.LOST;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_427 = __this->___U3CU3E4__this_2;
		NullCheck(L_427);
		L_427->___state_56 = 7;
		// EndBattle();
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_428 = __this->___U3CU3E4__this_2;
		NullCheck(L_428);
		BattleSystemLevelTwo_EndBattle_mAA87EF9E547835E56DDBDA653CCAD5E9BE5D7DB0(L_428, NULL);
		goto IL_107d;
	}

IL_1063:
	{
		// state = BattleState.PLAYERTURN;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_429 = __this->___U3CU3E4__this_2;
		NullCheck(L_429);
		L_429->___state_56 = 1;
		// PlayerTurn();
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_430 = __this->___U3CU3E4__this_2;
		NullCheck(L_430);
		BattleSystemLevelTwo_PlayerTurn_mBD8FDCD2007B0D6F796ACBE7CEFF93D3597FB981(L_430, NULL);
	}

IL_107d:
	{
	}

IL_107e:
	{
		// if (randomEnemy == 2 && randomPlayer == 2)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_431 = __this->___U3CU3E4__this_2;
		NullCheck(L_431);
		int32_t L_432 = L_431->___randomEnemy_50;
		if ((!(((uint32_t)L_432) == ((uint32_t)2))))
		{
			goto IL_109c;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_433 = __this->___U3CU3E4__this_2;
		NullCheck(L_433);
		int32_t L_434 = L_433->___randomPlayer_51;
		G_B220_0 = ((((int32_t)L_434) == ((int32_t)2))? 1 : 0);
		goto IL_109d;
	}

IL_109c:
	{
		G_B220_0 = 0;
	}

IL_109d:
	{
		V_36 = (bool)G_B220_0;
		bool L_435 = V_36;
		if (!L_435)
		{
			goto IL_137b;
		}
	}
	{
		// dialogueWindow.text = gruntTwo.unitName + " ??????? ?????!";
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_436 = __this->___U3CU3E4__this_2;
		NullCheck(L_436);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_437 = L_436->___dialogueWindow_41;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_438 = __this->___U3CU3E4__this_2;
		NullCheck(L_438);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_439 = L_438->___gruntTwo_40;
		NullCheck(L_439);
		String_t* L_440 = L_439->___unitName_4;
		String_t* L_441;
		L_441 = String_Concat_m9E3155FB84015C823606188F53B47CB44C444991(L_440, _stringLiteral824626592D291FB2876F44A90E4F32DF5127CA49, NULL);
		NullCheck(L_437);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_437, L_441);
		// if (gruntTwoRage == 0)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_442 = __this->___U3CU3E4__this_2;
		NullCheck(L_442);
		int32_t L_443 = L_442->___gruntTwoRage_55;
		V_37 = (bool)((((int32_t)L_443) == ((int32_t)0))? 1 : 0);
		bool L_444 = V_37;
		if (!L_444)
		{
			goto IL_1122;
		}
	}
	{
		// yield return new WaitForSeconds(1.208f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_445 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_445);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_445, (1.20799994f), NULL);
		__this->___U3CU3E2__current_1 = L_445;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_445);
		__this->___U3CU3E1__state_0 = ((int32_t)19);
		return (bool)1;
	}

IL_1101:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// gruntTwoAnimator.SetBool("isDoubleAttacking", value: true);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_446 = __this->___U3CU3E4__this_2;
		NullCheck(L_446);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_447 = L_446->___gruntTwoAnimator_18;
		NullCheck(L_447);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_447, _stringLiteralBD9F5908FA92F6DDEF9E5AAAF73933B1218562FD, (bool)1, NULL);
		goto IL_115c;
	}

IL_1122:
	{
		// yield return new WaitForSeconds(1f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_448 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_448);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_448, (1.0f), NULL);
		__this->___U3CU3E2__current_1 = L_448;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_448);
		__this->___U3CU3E1__state_0 = ((int32_t)20);
		return (bool)1;
	}

IL_113d:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// gruntTwoAnimator.SetBool("isAttacking", value: true);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_449 = __this->___U3CU3E4__this_2;
		NullCheck(L_449);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_450 = L_449->___gruntTwoAnimator_18;
		NullCheck(L_450);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_450, _stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A, (bool)1, NULL);
	}

IL_115c:
	{
		// if (IsLevelUp.isWarriorUp == 1 && warriorProtection > 0)
		int32_t L_451 = ((IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_StaticFields*)il2cpp_codegen_static_fields_for(IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_il2cpp_TypeInfo_var))->___isWarriorUp_1;
		if ((!(((uint32_t)L_451) == ((uint32_t)1))))
		{
			goto IL_1174;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_452 = __this->___U3CU3E4__this_2;
		NullCheck(L_452);
		int32_t L_453 = L_452->___warriorProtection_52;
		G_B229_0 = ((((int32_t)L_453) > ((int32_t)0))? 1 : 0);
		goto IL_1175;
	}

IL_1174:
	{
		G_B229_0 = 0;
	}

IL_1175:
	{
		V_38 = (bool)G_B229_0;
		bool L_454 = V_38;
		if (!L_454)
		{
			goto IL_11ba;
		}
	}
	{
		// FindObjectOfType<AudioManager>().Play("GruntAttack");
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* L_455;
		L_455 = Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473(Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473_RuntimeMethod_var);
		NullCheck(L_455);
		AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F(L_455, _stringLiteral9C57B92E4900542747DB3524257B629B9CBAFAC9, NULL);
		// isDed = warrior.WarriorDamage(gruntOne.damage * 0);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_456 = __this->___U3CU3E4__this_2;
		NullCheck(L_456);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_457 = L_456->___warrior_37;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_458 = __this->___U3CU3E4__this_2;
		NullCheck(L_458);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_459 = L_458->___gruntOne_38;
		NullCheck(L_459);
		int32_t L_460 = L_459->___damage_6;
		NullCheck(L_457);
		bool L_461;
		L_461 = Unit_WarriorDamage_m7C6F78B508EBDD027A57B31F26E25628863CDE99(L_457, 0, NULL);
		__this->___U3CisDedU3E5__5_7 = L_461;
		goto IL_1240;
	}

IL_11ba:
	{
		// else if (warriorProtection > 0)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_462 = __this->___U3CU3E4__this_2;
		NullCheck(L_462);
		int32_t L_463 = L_462->___warriorProtection_52;
		V_39 = (bool)((((int32_t)L_463) > ((int32_t)0))? 1 : 0);
		bool L_464 = V_39;
		if (!L_464)
		{
			goto IL_1208;
		}
	}
	{
		// FindObjectOfType<AudioManager>().Play("GruntAttack");
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* L_465;
		L_465 = Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473(Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473_RuntimeMethod_var);
		NullCheck(L_465);
		AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F(L_465, _stringLiteral9C57B92E4900542747DB3524257B629B9CBAFAC9, NULL);
		// isDed = warrior.WarriorDamage(gruntOne.damage);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_466 = __this->___U3CU3E4__this_2;
		NullCheck(L_466);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_467 = L_466->___warrior_37;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_468 = __this->___U3CU3E4__this_2;
		NullCheck(L_468);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_469 = L_468->___gruntOne_38;
		NullCheck(L_469);
		int32_t L_470 = L_469->___damage_6;
		NullCheck(L_467);
		bool L_471;
		L_471 = Unit_WarriorDamage_m7C6F78B508EBDD027A57B31F26E25628863CDE99(L_467, L_470, NULL);
		__this->___U3CisDedU3E5__5_7 = L_471;
		goto IL_1240;
	}

IL_1208:
	{
		// FindObjectOfType<AudioManager>().Play("GruntAttack");
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* L_472;
		L_472 = Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473(Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473_RuntimeMethod_var);
		NullCheck(L_472);
		AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F(L_472, _stringLiteral9C57B92E4900542747DB3524257B629B9CBAFAC9, NULL);
		// isDed = warrior.TakeDamage(gruntTwo.damage);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_473 = __this->___U3CU3E4__this_2;
		NullCheck(L_473);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_474 = L_473->___warrior_37;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_475 = __this->___U3CU3E4__this_2;
		NullCheck(L_475);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_476 = L_475->___gruntTwo_40;
		NullCheck(L_476);
		int32_t L_477 = L_476->___damage_6;
		NullCheck(L_474);
		bool L_478;
		L_478 = Unit_TakeDamage_m99EFCF84AB7D844ED68771518824EDF85F984615(L_474, L_477, NULL);
		__this->___U3CisDedU3E5__5_7 = L_478;
	}

IL_1240:
	{
		// WarriorHUD.SetHP(warrior.currentHP);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_479 = __this->___U3CU3E4__this_2;
		NullCheck(L_479);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_480 = L_479->___WarriorHUD_43;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_481 = __this->___U3CU3E4__this_2;
		NullCheck(L_481);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_482 = L_481->___warrior_37;
		NullCheck(L_482);
		int32_t L_483 = L_482->___currentHP_8;
		NullCheck(L_480);
		BattleHUD_SetHP_m658275E7CE43F5DCEBA68DD4E45173463B17E541(L_480, L_483, NULL);
		// if (gruntTwoRage == 0)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_484 = __this->___U3CU3E4__this_2;
		NullCheck(L_484);
		int32_t L_485 = L_484->___gruntTwoRage_55;
		V_40 = (bool)((((int32_t)L_485) == ((int32_t)0))? 1 : 0);
		bool L_486 = V_40;
		if (!L_486)
		{
			goto IL_12b1;
		}
	}
	{
		// yield return new WaitForSeconds(1.208f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_487 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_487);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_487, (1.20799994f), NULL);
		__this->___U3CU3E2__current_1 = L_487;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_487);
		__this->___U3CU3E1__state_0 = ((int32_t)21);
		return (bool)1;
	}

IL_1290:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// gruntTwoAnimator.SetBool("isDoubleAttacking", value: false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_488 = __this->___U3CU3E4__this_2;
		NullCheck(L_488);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_489 = L_488->___gruntTwoAnimator_18;
		NullCheck(L_489);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_489, _stringLiteralBD9F5908FA92F6DDEF9E5AAAF73933B1218562FD, (bool)0, NULL);
		goto IL_12eb;
	}

IL_12b1:
	{
		// yield return new WaitForSeconds(1f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_490 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_490);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_490, (1.0f), NULL);
		__this->___U3CU3E2__current_1 = L_490;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_490);
		__this->___U3CU3E1__state_0 = ((int32_t)22);
		return (bool)1;
	}

IL_12cc:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// gruntTwoAnimator.SetBool("isAttacking", value: false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_491 = __this->___U3CU3E4__this_2;
		NullCheck(L_491);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_492 = L_491->___gruntTwoAnimator_18;
		NullCheck(L_492);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_492, _stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A, (bool)0, NULL);
	}

IL_12eb:
	{
		// if (isDed)
		bool L_493 = __this->___U3CisDedU3E5__5_7;
		V_41 = L_493;
		bool L_494 = V_41;
		if (!L_494)
		{
			goto IL_130a;
		}
	}
	{
		// Destroy(warriorGO);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_495 = __this->___U3CU3E4__this_2;
		NullCheck(L_495);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_496 = L_495->___warriorGO_10;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		Object_Destroy_mE97D0A766419A81296E8D4E5C23D01D3FE91ACBB(L_496, NULL);
	}

IL_130a:
	{
		// if (isDed && mage.currentHP <= 0 && thief.currentHP <= 0)
		bool L_497 = __this->___U3CisDedU3E5__5_7;
		if (!L_497)
		{
			goto IL_133d;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_498 = __this->___U3CU3E4__this_2;
		NullCheck(L_498);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_499 = L_498->___mage_36;
		NullCheck(L_499);
		int32_t L_500 = L_499->___currentHP_8;
		if ((((int32_t)L_500) > ((int32_t)0)))
		{
			goto IL_133d;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_501 = __this->___U3CU3E4__this_2;
		NullCheck(L_501);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_502 = L_501->___thief_39;
		NullCheck(L_502);
		int32_t L_503 = L_502->___currentHP_8;
		G_B245_0 = ((((int32_t)((((int32_t)L_503) > ((int32_t)0))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		goto IL_133e;
	}

IL_133d:
	{
		G_B245_0 = 0;
	}

IL_133e:
	{
		V_42 = (bool)G_B245_0;
		bool L_504 = V_42;
		if (!L_504)
		{
			goto IL_1360;
		}
	}
	{
		// state = BattleState.LOST;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_505 = __this->___U3CU3E4__this_2;
		NullCheck(L_505);
		L_505->___state_56 = 7;
		// EndBattle();
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_506 = __this->___U3CU3E4__this_2;
		NullCheck(L_506);
		BattleSystemLevelTwo_EndBattle_mAA87EF9E547835E56DDBDA653CCAD5E9BE5D7DB0(L_506, NULL);
		goto IL_137a;
	}

IL_1360:
	{
		// state = BattleState.PLAYERTURN;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_507 = __this->___U3CU3E4__this_2;
		NullCheck(L_507);
		L_507->___state_56 = 1;
		// PlayerTurn();
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_508 = __this->___U3CU3E4__this_2;
		NullCheck(L_508);
		BattleSystemLevelTwo_PlayerTurn_mBD8FDCD2007B0D6F796ACBE7CEFF93D3597FB981(L_508, NULL);
	}

IL_137a:
	{
	}

IL_137b:
	{
		// if (randomEnemy == 2 && randomPlayer == 3)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_509 = __this->___U3CU3E4__this_2;
		NullCheck(L_509);
		int32_t L_510 = L_509->___randomEnemy_50;
		if ((!(((uint32_t)L_510) == ((uint32_t)2))))
		{
			goto IL_1399;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_511 = __this->___U3CU3E4__this_2;
		NullCheck(L_511);
		int32_t L_512 = L_511->___randomPlayer_51;
		G_B252_0 = ((((int32_t)L_512) == ((int32_t)3))? 1 : 0);
		goto IL_139a;
	}

IL_1399:
	{
		G_B252_0 = 0;
	}

IL_139a:
	{
		V_43 = (bool)G_B252_0;
		bool L_513 = V_43;
		if (!L_513)
		{
			goto IL_15ca;
		}
	}
	{
		// dialogueWindow.text = gruntTwo.unitName + " ??????? ????!";
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_514 = __this->___U3CU3E4__this_2;
		NullCheck(L_514);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_515 = L_514->___dialogueWindow_41;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_516 = __this->___U3CU3E4__this_2;
		NullCheck(L_516);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_517 = L_516->___gruntTwo_40;
		NullCheck(L_517);
		String_t* L_518 = L_517->___unitName_4;
		String_t* L_519;
		L_519 = String_Concat_m9E3155FB84015C823606188F53B47CB44C444991(L_518, _stringLiteral9CB3EF87DFB17BE3B975900F8C42600AC85A058C, NULL);
		NullCheck(L_515);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_515, L_519);
		// if (gruntTwoRage == 0)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_520 = __this->___U3CU3E4__this_2;
		NullCheck(L_520);
		int32_t L_521 = L_520->___gruntTwoRage_55;
		V_44 = (bool)((((int32_t)L_521) == ((int32_t)0))? 1 : 0);
		bool L_522 = V_44;
		if (!L_522)
		{
			goto IL_141f;
		}
	}
	{
		// yield return new WaitForSeconds(1.208f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_523 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_523);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_523, (1.20799994f), NULL);
		__this->___U3CU3E2__current_1 = L_523;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_523);
		__this->___U3CU3E1__state_0 = ((int32_t)23);
		return (bool)1;
	}

IL_13fe:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// gruntTwoAnimator.SetBool("isDoubleAttacking", value: true);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_524 = __this->___U3CU3E4__this_2;
		NullCheck(L_524);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_525 = L_524->___gruntTwoAnimator_18;
		NullCheck(L_525);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_525, _stringLiteralBD9F5908FA92F6DDEF9E5AAAF73933B1218562FD, (bool)1, NULL);
		goto IL_1459;
	}

IL_141f:
	{
		// yield return new WaitForSeconds(1f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_526 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_526);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_526, (1.0f), NULL);
		__this->___U3CU3E2__current_1 = L_526;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_526);
		__this->___U3CU3E1__state_0 = ((int32_t)24);
		return (bool)1;
	}

IL_143a:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// gruntTwoAnimator.SetBool("isAttacking", value: true);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_527 = __this->___U3CU3E4__this_2;
		NullCheck(L_527);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_528 = L_527->___gruntTwoAnimator_18;
		NullCheck(L_528);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_528, _stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A, (bool)1, NULL);
	}

IL_1459:
	{
		// FindObjectOfType<AudioManager>().Play("GruntAttack");
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* L_529;
		L_529 = Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473(Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473_RuntimeMethod_var);
		NullCheck(L_529);
		AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F(L_529, _stringLiteral9C57B92E4900542747DB3524257B629B9CBAFAC9, NULL);
		// bool isDead = thief.TakeDamage(gruntTwo.damage);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_530 = __this->___U3CU3E4__this_2;
		NullCheck(L_530);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_531 = L_530->___thief_39;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_532 = __this->___U3CU3E4__this_2;
		NullCheck(L_532);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_533 = L_532->___gruntTwo_40;
		NullCheck(L_533);
		int32_t L_534 = L_533->___damage_6;
		NullCheck(L_531);
		bool L_535;
		L_535 = Unit_TakeDamage_m99EFCF84AB7D844ED68771518824EDF85F984615(L_531, L_534, NULL);
		__this->___U3CisDeadU3E5__6_8 = L_535;
		// ThiefHUD.SetHP(thief.currentHP);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_536 = __this->___U3CU3E4__this_2;
		NullCheck(L_536);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_537 = L_536->___ThiefHUD_45;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_538 = __this->___U3CU3E4__this_2;
		NullCheck(L_538);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_539 = L_538->___thief_39;
		NullCheck(L_539);
		int32_t L_540 = L_539->___currentHP_8;
		NullCheck(L_537);
		BattleHUD_SetHP_m658275E7CE43F5DCEBA68DD4E45173463B17E541(L_537, L_540, NULL);
		// if (gruntTwoRage == 0)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_541 = __this->___U3CU3E4__this_2;
		NullCheck(L_541);
		int32_t L_542 = L_541->___gruntTwoRage_55;
		V_45 = (bool)((((int32_t)L_542) == ((int32_t)0))? 1 : 0);
		bool L_543 = V_45;
		if (!L_543)
		{
			goto IL_1500;
		}
	}
	{
		// yield return new WaitForSeconds(1.208f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_544 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_544);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_544, (1.20799994f), NULL);
		__this->___U3CU3E2__current_1 = L_544;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_544);
		__this->___U3CU3E1__state_0 = ((int32_t)25);
		return (bool)1;
	}

IL_14df:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// gruntTwoAnimator.SetBool("isDoubleAttacking", value: false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_545 = __this->___U3CU3E4__this_2;
		NullCheck(L_545);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_546 = L_545->___gruntTwoAnimator_18;
		NullCheck(L_546);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_546, _stringLiteralBD9F5908FA92F6DDEF9E5AAAF73933B1218562FD, (bool)0, NULL);
		goto IL_153a;
	}

IL_1500:
	{
		// yield return new WaitForSeconds(1f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_547 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_547);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_547, (1.0f), NULL);
		__this->___U3CU3E2__current_1 = L_547;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_547);
		__this->___U3CU3E1__state_0 = ((int32_t)26);
		return (bool)1;
	}

IL_151b:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// gruntTwoAnimator.SetBool("isAttacking", value: false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_548 = __this->___U3CU3E4__this_2;
		NullCheck(L_548);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_549 = L_548->___gruntTwoAnimator_18;
		NullCheck(L_549);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_549, _stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A, (bool)0, NULL);
	}

IL_153a:
	{
		// if (isDead)
		bool L_550 = __this->___U3CisDeadU3E5__6_8;
		V_46 = L_550;
		bool L_551 = V_46;
		if (!L_551)
		{
			goto IL_1559;
		}
	}
	{
		// Destroy(thiefGO);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_552 = __this->___U3CU3E4__this_2;
		NullCheck(L_552);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_553 = L_552->___thiefGO_11;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		Object_Destroy_mE97D0A766419A81296E8D4E5C23D01D3FE91ACBB(L_553, NULL);
	}

IL_1559:
	{
		// if (isDead && warrior.currentHP <= 0 && mage.currentHP <= 0)
		bool L_554 = __this->___U3CisDeadU3E5__6_8;
		if (!L_554)
		{
			goto IL_158c;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_555 = __this->___U3CU3E4__this_2;
		NullCheck(L_555);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_556 = L_555->___warrior_37;
		NullCheck(L_556);
		int32_t L_557 = L_556->___currentHP_8;
		if ((((int32_t)L_557) > ((int32_t)0)))
		{
			goto IL_158c;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_558 = __this->___U3CU3E4__this_2;
		NullCheck(L_558);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_559 = L_558->___mage_36;
		NullCheck(L_559);
		int32_t L_560 = L_559->___currentHP_8;
		G_B269_0 = ((((int32_t)((((int32_t)L_560) > ((int32_t)0))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		goto IL_158d;
	}

IL_158c:
	{
		G_B269_0 = 0;
	}

IL_158d:
	{
		V_47 = (bool)G_B269_0;
		bool L_561 = V_47;
		if (!L_561)
		{
			goto IL_15af;
		}
	}
	{
		// state = BattleState.LOST;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_562 = __this->___U3CU3E4__this_2;
		NullCheck(L_562);
		L_562->___state_56 = 7;
		// EndBattle();
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_563 = __this->___U3CU3E4__this_2;
		NullCheck(L_563);
		BattleSystemLevelTwo_EndBattle_mAA87EF9E547835E56DDBDA653CCAD5E9BE5D7DB0(L_563, NULL);
		goto IL_15c9;
	}

IL_15af:
	{
		// state = BattleState.PLAYERTURN;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_564 = __this->___U3CU3E4__this_2;
		NullCheck(L_564);
		L_564->___state_56 = 1;
		// PlayerTurn();
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_565 = __this->___U3CU3E4__this_2;
		NullCheck(L_565);
		BattleSystemLevelTwo_PlayerTurn_mBD8FDCD2007B0D6F796ACBE7CEFF93D3597FB981(L_565, NULL);
	}

IL_15c9:
	{
	}

IL_15ca:
	{
		// } // ????? EnemyTurn
		return (bool)0;
	}
}
// System.Object BattleSystemLevelTwo/<EnemyTurn>d__80::System.Collections.Generic.IEnumerator<System.Object>.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CEnemyTurnU3Ed__80_System_Collections_Generic_IEnumeratorU3CSystem_ObjectU3E_get_Current_mB976E0659E9E921DF35255858F5C29257882202D (U3CEnemyTurnU3Ed__80_tC4C046007455360A14EF7E48933211CAE7986717* __this, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = __this->___U3CU3E2__current_1;
		return L_0;
	}
}
// System.Void BattleSystemLevelTwo/<EnemyTurn>d__80::System.Collections.IEnumerator.Reset()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CEnemyTurnU3Ed__80_System_Collections_IEnumerator_Reset_m193BD1FDB42BB2615E3D4D10DB573923C2E29167 (U3CEnemyTurnU3Ed__80_tC4C046007455360A14EF7E48933211CAE7986717* __this, const RuntimeMethod* method) 
{
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&U3CEnemyTurnU3Ed__80_System_Collections_IEnumerator_Reset_m193BD1FDB42BB2615E3D4D10DB573923C2E29167_RuntimeMethod_var)));
	}
}
// System.Object BattleSystemLevelTwo/<EnemyTurn>d__80::System.Collections.IEnumerator.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CEnemyTurnU3Ed__80_System_Collections_IEnumerator_get_Current_mC73DF070ACFE0FAE9CE6BCAE9704AB98CD55D36D (U3CEnemyTurnU3Ed__80_tC4C046007455360A14EF7E48933211CAE7986717* __this, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = __this->___U3CU3E2__current_1;
		return L_0;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void BattleSystemLevelTwo/<PlayerAttack>d__86::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPlayerAttackU3Ed__86__ctor_mC46F744BE42F1BBAF738768C104025F178770845 (U3CPlayerAttackU3Ed__86_t878B3C0F471FC7AB3120BB4FF9CD04816080E367* __this, int32_t ___0_U3CU3E1__state, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		int32_t L_0 = ___0_U3CU3E1__state;
		__this->___U3CU3E1__state_0 = L_0;
		return;
	}
}
// System.Void BattleSystemLevelTwo/<PlayerAttack>d__86::System.IDisposable.Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPlayerAttackU3Ed__86_System_IDisposable_Dispose_m56D8A0A6AA70521431C28E1BD2A395633FD2C958 (U3CPlayerAttackU3Ed__86_t878B3C0F471FC7AB3120BB4FF9CD04816080E367* __this, const RuntimeMethod* method) 
{
	{
		return;
	}
}
// System.Boolean BattleSystemLevelTwo/<PlayerAttack>d__86::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CPlayerAttackU3Ed__86_MoveNext_m5D43EB3DE22E7FBAA7D4EADF8B325CC68A1F91C4 (U3CPlayerAttackU3Ed__86_t878B3C0F471FC7AB3120BB4FF9CD04816080E367* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral594B6E119FE1AA822CBF3A4E8EDFE303440E9F1A);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralBFCE723C606874BA0C838FC32E199583F79860D9);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralCF42F263136626BE4231ADA1BBB9E76026932344);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralCFDA001C9CA6ECAEB4820100D24A3D9C00266F62);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	bool V_1 = false;
	bool V_2 = false;
	bool V_3 = false;
	bool V_4 = false;
	bool V_5 = false;
	bool V_6 = false;
	bool V_7 = false;
	bool V_8 = false;
	bool V_9 = false;
	bool V_10 = false;
	bool V_11 = false;
	bool V_12 = false;
	bool V_13 = false;
	bool V_14 = false;
	bool V_15 = false;
	bool V_16 = false;
	bool V_17 = false;
	bool V_18 = false;
	bool V_19 = false;
	bool V_20 = false;
	int32_t G_B17_0 = 0;
	int32_t G_B24_0 = 0;
	int32_t G_B31_0 = 0;
	int32_t G_B38_0 = 0;
	int32_t G_B45_0 = 0;
	int32_t G_B53_0 = 0;
	int32_t G_B60_0 = 0;
	int32_t G_B68_0 = 0;
	int32_t G_B75_0 = 0;
	int32_t G_B79_0 = 0;
	int32_t G_B89_0 = 0;
	int32_t G_B96_0 = 0;
	int32_t G_B100_0 = 0;
	int32_t G_B110_0 = 0;
	{
		int32_t L_0 = __this->___U3CU3E1__state_0;
		V_0 = L_0;
		int32_t L_1 = V_0;
		switch (L_1)
		{
			case 0:
			{
				goto IL_003b;
			}
			case 1:
			{
				goto IL_003d;
			}
			case 2:
			{
				goto IL_0042;
			}
			case 3:
			{
				goto IL_0047;
			}
			case 4:
			{
				goto IL_004c;
			}
			case 5:
			{
				goto IL_0051;
			}
			case 6:
			{
				goto IL_0056;
			}
			case 7:
			{
				goto IL_005b;
			}
			case 8:
			{
				goto IL_0060;
			}
			case 9:
			{
				goto IL_0065;
			}
			case 10:
			{
				goto IL_006a;
			}
		}
	}
	{
		goto IL_006f;
	}

IL_003b:
	{
		goto IL_0071;
	}

IL_003d:
	{
		goto IL_0195;
	}

IL_0042:
	{
		goto IL_0355;
	}

IL_0047:
	{
		goto IL_04ee;
	}

IL_004c:
	{
		goto IL_056f;
	}

IL_0051:
	{
		goto IL_06d2;
	}

IL_0056:
	{
		goto IL_0734;
	}

IL_005b:
	{
		goto IL_0903;
	}

IL_0060:
	{
		goto IL_0965;
	}

IL_0065:
	{
		goto IL_0b35;
	}

IL_006a:
	{
		goto IL_0b98;
	}

IL_006f:
	{
		return (bool)0;
	}

IL_0071:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// if (state == BattleState.MAGETURN && isClickedTwo)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_2 = __this->___U3CU3E4__this_2;
		NullCheck(L_2);
		int32_t L_3 = L_2->___state_56;
		if ((!(((uint32_t)L_3) == ((uint32_t)2))))
		{
			goto IL_0094;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_4 = __this->___U3CU3E4__this_2;
		NullCheck(L_4);
		bool L_5 = L_4->___isClickedTwo_47;
		G_B17_0 = ((int32_t)(L_5));
		goto IL_0095;
	}

IL_0094:
	{
		G_B17_0 = 0;
	}

IL_0095:
	{
		V_1 = (bool)G_B17_0;
		bool L_6 = V_1;
		if (!L_6)
		{
			goto IL_0237;
		}
	}
	{
		// mageAnimator.SetBool("isAttacking", value: true);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_7 = __this->___U3CU3E4__this_2;
		NullCheck(L_7);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_8 = L_7->___mageAnimator_14;
		NullCheck(L_8);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_8, _stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A, (bool)1, NULL);
		// bool isDead = gruntOne.TakeDamage(mage.damage);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_9 = __this->___U3CU3E4__this_2;
		NullCheck(L_9);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_10 = L_9->___gruntOne_38;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_11 = __this->___U3CU3E4__this_2;
		NullCheck(L_11);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_12 = L_11->___mage_36;
		NullCheck(L_12);
		int32_t L_13 = L_12->___damage_6;
		NullCheck(L_10);
		bool L_14;
		L_14 = Unit_TakeDamage_m99EFCF84AB7D844ED68771518824EDF85F984615(L_10, L_13, NULL);
		__this->___U3CisDeadU3E5__1_3 = L_14;
		// GruntOneHUD.SetHP(gruntOne.currentHP);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_15 = __this->___U3CU3E4__this_2;
		NullCheck(L_15);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_16 = L_15->___GruntOneHUD_44;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_17 = __this->___U3CU3E4__this_2;
		NullCheck(L_17);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_18 = L_17->___gruntOne_38;
		NullCheck(L_18);
		int32_t L_19 = L_18->___currentHP_8;
		NullCheck(L_16);
		BattleHUD_SetHP_m658275E7CE43F5DCEBA68DD4E45173463B17E541(L_16, L_19, NULL);
		// attackButton.gameObject.SetActive(false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_20 = __this->___U3CU3E4__this_2;
		NullCheck(L_20);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_21 = L_20->___attackButton_19;
		NullCheck(L_21);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_22;
		L_22 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_21, NULL);
		NullCheck(L_22);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_22, (bool)0, NULL);
		// healButton.gameObject.SetActive(false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_23 = __this->___U3CU3E4__this_2;
		NullCheck(L_23);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_24 = L_23->___healButton_20;
		NullCheck(L_24);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_25;
		L_25 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_24, NULL);
		NullCheck(L_25);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_25, (bool)0, NULL);
		// isClickedTwo = false;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_26 = __this->___U3CU3E4__this_2;
		NullCheck(L_26);
		L_26->___isClickedTwo_47 = (bool)0;
		// isClickedThree = false;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_27 = __this->___U3CU3E4__this_2;
		NullCheck(L_27);
		L_27->___isClickedThree_48 = (bool)0;
		// FindObjectOfType<AudioManager>().Play("MageAttack");
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* L_28;
		L_28 = Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473(Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473_RuntimeMethod_var);
		NullCheck(L_28);
		AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F(L_28, _stringLiteralCF42F263136626BE4231ADA1BBB9E76026932344, NULL);
		// dialogueWindow.text = gruntOne.unitName + " ???????? ????";
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_29 = __this->___U3CU3E4__this_2;
		NullCheck(L_29);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_30 = L_29->___dialogueWindow_41;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_31 = __this->___U3CU3E4__this_2;
		NullCheck(L_31);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_32 = L_31->___gruntOne_38;
		NullCheck(L_32);
		String_t* L_33 = L_32->___unitName_4;
		String_t* L_34;
		L_34 = String_Concat_m9E3155FB84015C823606188F53B47CB44C444991(L_33, _stringLiteral594B6E119FE1AA822CBF3A4E8EDFE303440E9F1A, NULL);
		NullCheck(L_30);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_30, L_34);
		// yield return new WaitForSeconds(1.3f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_35 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_35);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_35, (1.29999995f), NULL);
		__this->___U3CU3E2__current_1 = L_35;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_35);
		__this->___U3CU3E1__state_0 = 1;
		return (bool)1;
	}

IL_0195:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// mageAnimator.SetBool("isAttacking", value: false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_36 = __this->___U3CU3E4__this_2;
		NullCheck(L_36);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_37 = L_36->___mageAnimator_14;
		NullCheck(L_37);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_37, _stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A, (bool)0, NULL);
		// if (isDead)
		bool L_38 = __this->___U3CisDeadU3E5__1_3;
		V_2 = L_38;
		bool L_39 = V_2;
		if (!L_39)
		{
			goto IL_01d0;
		}
	}
	{
		// Destroy(gruntOneGO);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_40 = __this->___U3CU3E4__this_2;
		NullCheck(L_40);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_41 = L_40->___gruntOneGO_12;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		Object_Destroy_mE97D0A766419A81296E8D4E5C23D01D3FE91ACBB(L_41, NULL);
	}

IL_01d0:
	{
		// if (isDead && gruntTwo.currentHP <= 0)
		bool L_42 = __this->___U3CisDeadU3E5__1_3;
		if (!L_42)
		{
			goto IL_01f0;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_43 = __this->___U3CU3E4__this_2;
		NullCheck(L_43);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_44 = L_43->___gruntTwo_40;
		NullCheck(L_44);
		int32_t L_45 = L_44->___currentHP_8;
		G_B24_0 = ((((int32_t)((((int32_t)L_45) > ((int32_t)0))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		goto IL_01f1;
	}

IL_01f0:
	{
		G_B24_0 = 0;
	}

IL_01f1:
	{
		V_3 = (bool)G_B24_0;
		bool L_46 = V_3;
		if (!L_46)
		{
			goto IL_0211;
		}
	}
	{
		// state = BattleState.WON;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_47 = __this->___U3CU3E4__this_2;
		NullCheck(L_47);
		L_47->___state_56 = 6;
		// EndBattle();
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_48 = __this->___U3CU3E4__this_2;
		NullCheck(L_48);
		BattleSystemLevelTwo_EndBattle_mAA87EF9E547835E56DDBDA653CCAD5E9BE5D7DB0(L_48, NULL);
		goto IL_0236;
	}

IL_0211:
	{
		// state = BattleState.LOST;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_49 = __this->___U3CU3E4__this_2;
		NullCheck(L_49);
		L_49->___state_56 = 7;
		// StartCoroutine(EnemyTurn());
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_50 = __this->___U3CU3E4__this_2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_51 = __this->___U3CU3E4__this_2;
		NullCheck(L_51);
		RuntimeObject* L_52;
		L_52 = BattleSystemLevelTwo_EnemyTurn_mB746B21A7B72107D67447D6C7FA54F2302FA497C(L_51, NULL);
		NullCheck(L_50);
		Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B* L_53;
		L_53 = MonoBehaviour_StartCoroutine_m4CAFF732AA28CD3BDC5363B44A863575530EC812(L_50, L_52, NULL);
	}

IL_0236:
	{
	}

IL_0237:
	{
		// if (state == BattleState.MAGETURN && isClickedThree)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_54 = __this->___U3CU3E4__this_2;
		NullCheck(L_54);
		int32_t L_55 = L_54->___state_56;
		if ((!(((uint32_t)L_55) == ((uint32_t)2))))
		{
			goto IL_0252;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_56 = __this->___U3CU3E4__this_2;
		NullCheck(L_56);
		bool L_57 = L_56->___isClickedThree_48;
		G_B31_0 = ((int32_t)(L_57));
		goto IL_0253;
	}

IL_0252:
	{
		G_B31_0 = 0;
	}

IL_0253:
	{
		V_4 = (bool)G_B31_0;
		bool L_58 = V_4;
		if (!L_58)
		{
			goto IL_03fb;
		}
	}
	{
		// mageAnimator.SetBool("isAttacking", value: true);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_59 = __this->___U3CU3E4__this_2;
		NullCheck(L_59);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_60 = L_59->___mageAnimator_14;
		NullCheck(L_60);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_60, _stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A, (bool)1, NULL);
		// bool isDead = gruntTwo.TakeDamage(mage.damage);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_61 = __this->___U3CU3E4__this_2;
		NullCheck(L_61);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_62 = L_61->___gruntTwo_40;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_63 = __this->___U3CU3E4__this_2;
		NullCheck(L_63);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_64 = L_63->___mage_36;
		NullCheck(L_64);
		int32_t L_65 = L_64->___damage_6;
		NullCheck(L_62);
		bool L_66;
		L_66 = Unit_TakeDamage_m99EFCF84AB7D844ED68771518824EDF85F984615(L_62, L_65, NULL);
		__this->___U3CisDeadU3E5__2_4 = L_66;
		// GruntTwoHUD.SetHP(gruntTwo.currentHP);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_67 = __this->___U3CU3E4__this_2;
		NullCheck(L_67);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_68 = L_67->___GruntTwoHUD_46;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_69 = __this->___U3CU3E4__this_2;
		NullCheck(L_69);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_70 = L_69->___gruntTwo_40;
		NullCheck(L_70);
		int32_t L_71 = L_70->___currentHP_8;
		NullCheck(L_68);
		BattleHUD_SetHP_m658275E7CE43F5DCEBA68DD4E45173463B17E541(L_68, L_71, NULL);
		// attackButton.gameObject.SetActive(false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_72 = __this->___U3CU3E4__this_2;
		NullCheck(L_72);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_73 = L_72->___attackButton_19;
		NullCheck(L_73);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_74;
		L_74 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_73, NULL);
		NullCheck(L_74);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_74, (bool)0, NULL);
		// healButton.gameObject.SetActive(false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_75 = __this->___U3CU3E4__this_2;
		NullCheck(L_75);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_76 = L_75->___healButton_20;
		NullCheck(L_76);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_77;
		L_77 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_76, NULL);
		NullCheck(L_77);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_77, (bool)0, NULL);
		// isClickedTwo = false;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_78 = __this->___U3CU3E4__this_2;
		NullCheck(L_78);
		L_78->___isClickedTwo_47 = (bool)0;
		// isClickedThree = false;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_79 = __this->___U3CU3E4__this_2;
		NullCheck(L_79);
		L_79->___isClickedThree_48 = (bool)0;
		// FindObjectOfType<AudioManager>().Play("MageAttack");
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* L_80;
		L_80 = Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473(Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473_RuntimeMethod_var);
		NullCheck(L_80);
		AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F(L_80, _stringLiteralCF42F263136626BE4231ADA1BBB9E76026932344, NULL);
		// dialogueWindow.text = gruntTwo.unitName + " ???????? ????";
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_81 = __this->___U3CU3E4__this_2;
		NullCheck(L_81);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_82 = L_81->___dialogueWindow_41;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_83 = __this->___U3CU3E4__this_2;
		NullCheck(L_83);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_84 = L_83->___gruntTwo_40;
		NullCheck(L_84);
		String_t* L_85 = L_84->___unitName_4;
		String_t* L_86;
		L_86 = String_Concat_m9E3155FB84015C823606188F53B47CB44C444991(L_85, _stringLiteral594B6E119FE1AA822CBF3A4E8EDFE303440E9F1A, NULL);
		NullCheck(L_82);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_82, L_86);
		// yield return new WaitForSeconds(1.3f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_87 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_87);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_87, (1.29999995f), NULL);
		__this->___U3CU3E2__current_1 = L_87;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_87);
		__this->___U3CU3E1__state_0 = 2;
		return (bool)1;
	}

IL_0355:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// mageAnimator.SetBool("isAttacking", value: false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_88 = __this->___U3CU3E4__this_2;
		NullCheck(L_88);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_89 = L_88->___mageAnimator_14;
		NullCheck(L_89);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_89, _stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A, (bool)0, NULL);
		// if (isDead)
		bool L_90 = __this->___U3CisDeadU3E5__2_4;
		V_5 = L_90;
		bool L_91 = V_5;
		if (!L_91)
		{
			goto IL_0392;
		}
	}
	{
		// Destroy(gruntTwoGO);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_92 = __this->___U3CU3E4__this_2;
		NullCheck(L_92);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_93 = L_92->___gruntTwoGO_13;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		Object_Destroy_mE97D0A766419A81296E8D4E5C23D01D3FE91ACBB(L_93, NULL);
	}

IL_0392:
	{
		// if (isDead && gruntOne.currentHP <= 0)
		bool L_94 = __this->___U3CisDeadU3E5__2_4;
		if (!L_94)
		{
			goto IL_03b2;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_95 = __this->___U3CU3E4__this_2;
		NullCheck(L_95);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_96 = L_95->___gruntOne_38;
		NullCheck(L_96);
		int32_t L_97 = L_96->___currentHP_8;
		G_B38_0 = ((((int32_t)((((int32_t)L_97) > ((int32_t)0))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		goto IL_03b3;
	}

IL_03b2:
	{
		G_B38_0 = 0;
	}

IL_03b3:
	{
		V_6 = (bool)G_B38_0;
		bool L_98 = V_6;
		if (!L_98)
		{
			goto IL_03d5;
		}
	}
	{
		// state = BattleState.WON;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_99 = __this->___U3CU3E4__this_2;
		NullCheck(L_99);
		L_99->___state_56 = 6;
		// EndBattle();
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_100 = __this->___U3CU3E4__this_2;
		NullCheck(L_100);
		BattleSystemLevelTwo_EndBattle_mAA87EF9E547835E56DDBDA653CCAD5E9BE5D7DB0(L_100, NULL);
		goto IL_03fa;
	}

IL_03d5:
	{
		// state = BattleState.LOST;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_101 = __this->___U3CU3E4__this_2;
		NullCheck(L_101);
		L_101->___state_56 = 7;
		// StartCoroutine(EnemyTurn());
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_102 = __this->___U3CU3E4__this_2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_103 = __this->___U3CU3E4__this_2;
		NullCheck(L_103);
		RuntimeObject* L_104;
		L_104 = BattleSystemLevelTwo_EnemyTurn_mB746B21A7B72107D67447D6C7FA54F2302FA497C(L_103, NULL);
		NullCheck(L_102);
		Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B* L_105;
		L_105 = MonoBehaviour_StartCoroutine_m4CAFF732AA28CD3BDC5363B44A863575530EC812(L_102, L_104, NULL);
	}

IL_03fa:
	{
	}

IL_03fb:
	{
		// if (state == BattleState.WARRIORTURN && isClickedTwo)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_106 = __this->___U3CU3E4__this_2;
		NullCheck(L_106);
		int32_t L_107 = L_106->___state_56;
		if ((!(((uint32_t)L_107) == ((uint32_t)3))))
		{
			goto IL_0416;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_108 = __this->___U3CU3E4__this_2;
		NullCheck(L_108);
		bool L_109 = L_108->___isClickedTwo_47;
		G_B45_0 = ((int32_t)(L_109));
		goto IL_0417;
	}

IL_0416:
	{
		G_B45_0 = 0;
	}

IL_0417:
	{
		V_7 = (bool)G_B45_0;
		bool L_110 = V_7;
		if (!L_110)
		{
			goto IL_05df;
		}
	}
	{
		// warriorAnimator.SetBool("isAttacking", value: true);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_111 = __this->___U3CU3E4__this_2;
		NullCheck(L_111);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_112 = L_111->___warriorAnimator_15;
		NullCheck(L_112);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_112, _stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A, (bool)1, NULL);
		// FindObjectOfType<AudioManager>().Play("WarriorAttack");
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* L_113;
		L_113 = Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473(Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473_RuntimeMethod_var);
		NullCheck(L_113);
		AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F(L_113, _stringLiteralCFDA001C9CA6ECAEB4820100D24A3D9C00266F62, NULL);
		// bool isDead = gruntOne.TakeDamage(warrior.damage);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_114 = __this->___U3CU3E4__this_2;
		NullCheck(L_114);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_115 = L_114->___gruntOne_38;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_116 = __this->___U3CU3E4__this_2;
		NullCheck(L_116);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_117 = L_116->___warrior_37;
		NullCheck(L_117);
		int32_t L_118 = L_117->___damage_6;
		NullCheck(L_115);
		bool L_119;
		L_119 = Unit_TakeDamage_m99EFCF84AB7D844ED68771518824EDF85F984615(L_115, L_118, NULL);
		__this->___U3CisDeadU3E5__3_5 = L_119;
		// GruntOneHUD.SetHP(gruntOne.currentHP);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_120 = __this->___U3CU3E4__this_2;
		NullCheck(L_120);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_121 = L_120->___GruntOneHUD_44;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_122 = __this->___U3CU3E4__this_2;
		NullCheck(L_122);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_123 = L_122->___gruntOne_38;
		NullCheck(L_123);
		int32_t L_124 = L_123->___currentHP_8;
		NullCheck(L_121);
		BattleHUD_SetHP_m658275E7CE43F5DCEBA68DD4E45173463B17E541(L_121, L_124, NULL);
		// attackButton.gameObject.SetActive(false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_125 = __this->___U3CU3E4__this_2;
		NullCheck(L_125);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_126 = L_125->___attackButton_19;
		NullCheck(L_126);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_127;
		L_127 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_126, NULL);
		NullCheck(L_127);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_127, (bool)0, NULL);
		// blockButton.gameObject.SetActive(false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_128 = __this->___U3CU3E4__this_2;
		NullCheck(L_128);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_129 = L_128->___blockButton_21;
		NullCheck(L_129);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_130;
		L_130 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_129, NULL);
		NullCheck(L_130);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_130, (bool)0, NULL);
		// isClickedTwo = false;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_131 = __this->___U3CU3E4__this_2;
		NullCheck(L_131);
		L_131->___isClickedTwo_47 = (bool)0;
		// isClickedThree = false;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_132 = __this->___U3CU3E4__this_2;
		NullCheck(L_132);
		L_132->___isClickedThree_48 = (bool)0;
		// yield return new WaitForSeconds(0.708f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_133 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_133);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_133, (0.708000004f), NULL);
		__this->___U3CU3E2__current_1 = L_133;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_133);
		__this->___U3CU3E1__state_0 = 3;
		return (bool)1;
	}

IL_04ee:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// warriorAnimator.SetBool("isAttacking", value: false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_134 = __this->___U3CU3E4__this_2;
		NullCheck(L_134);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_135 = L_134->___warriorAnimator_15;
		NullCheck(L_135);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_135, _stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A, (bool)0, NULL);
		// dialogueWindow.text = gruntOne.unitName + " ???????? ????";
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_136 = __this->___U3CU3E4__this_2;
		NullCheck(L_136);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_137 = L_136->___dialogueWindow_41;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_138 = __this->___U3CU3E4__this_2;
		NullCheck(L_138);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_139 = L_138->___gruntOne_38;
		NullCheck(L_139);
		String_t* L_140 = L_139->___unitName_4;
		String_t* L_141;
		L_141 = String_Concat_m9E3155FB84015C823606188F53B47CB44C444991(L_140, _stringLiteral594B6E119FE1AA822CBF3A4E8EDFE303440E9F1A, NULL);
		NullCheck(L_137);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_137, L_141);
		// if (isDead)
		bool L_142 = __this->___U3CisDeadU3E5__3_5;
		V_8 = L_142;
		bool L_143 = V_8;
		if (!L_143)
		{
			goto IL_0556;
		}
	}
	{
		// Destroy(gruntOneGO);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_144 = __this->___U3CU3E4__this_2;
		NullCheck(L_144);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_145 = L_144->___gruntOneGO_12;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		Object_Destroy_mE97D0A766419A81296E8D4E5C23D01D3FE91ACBB(L_145, NULL);
	}

IL_0556:
	{
		// yield return new WaitForSeconds(1.292f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_146 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_146);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_146, (1.29200006f), NULL);
		__this->___U3CU3E2__current_1 = L_146;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_146);
		__this->___U3CU3E1__state_0 = 4;
		return (bool)1;
	}

IL_056f:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// if (isDead && gruntTwo.currentHP <= 0)
		bool L_147 = __this->___U3CisDeadU3E5__3_5;
		if (!L_147)
		{
			goto IL_0596;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_148 = __this->___U3CU3E4__this_2;
		NullCheck(L_148);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_149 = L_148->___gruntTwo_40;
		NullCheck(L_149);
		int32_t L_150 = L_149->___currentHP_8;
		G_B53_0 = ((((int32_t)((((int32_t)L_150) > ((int32_t)0))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		goto IL_0597;
	}

IL_0596:
	{
		G_B53_0 = 0;
	}

IL_0597:
	{
		V_9 = (bool)G_B53_0;
		bool L_151 = V_9;
		if (!L_151)
		{
			goto IL_05b9;
		}
	}
	{
		// state = BattleState.WON;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_152 = __this->___U3CU3E4__this_2;
		NullCheck(L_152);
		L_152->___state_56 = 6;
		// EndBattle();
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_153 = __this->___U3CU3E4__this_2;
		NullCheck(L_153);
		BattleSystemLevelTwo_EndBattle_mAA87EF9E547835E56DDBDA653CCAD5E9BE5D7DB0(L_153, NULL);
		goto IL_05de;
	}

IL_05b9:
	{
		// state = BattleState.LOST;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_154 = __this->___U3CU3E4__this_2;
		NullCheck(L_154);
		L_154->___state_56 = 7;
		// StartCoroutine(EnemyTurn());
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_155 = __this->___U3CU3E4__this_2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_156 = __this->___U3CU3E4__this_2;
		NullCheck(L_156);
		RuntimeObject* L_157;
		L_157 = BattleSystemLevelTwo_EnemyTurn_mB746B21A7B72107D67447D6C7FA54F2302FA497C(L_156, NULL);
		NullCheck(L_155);
		Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B* L_158;
		L_158 = MonoBehaviour_StartCoroutine_m4CAFF732AA28CD3BDC5363B44A863575530EC812(L_155, L_157, NULL);
	}

IL_05de:
	{
	}

IL_05df:
	{
		// if (state == BattleState.WARRIORTURN && isClickedThree)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_159 = __this->___U3CU3E4__this_2;
		NullCheck(L_159);
		int32_t L_160 = L_159->___state_56;
		if ((!(((uint32_t)L_160) == ((uint32_t)3))))
		{
			goto IL_05fa;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_161 = __this->___U3CU3E4__this_2;
		NullCheck(L_161);
		bool L_162 = L_161->___isClickedThree_48;
		G_B60_0 = ((int32_t)(L_162));
		goto IL_05fb;
	}

IL_05fa:
	{
		G_B60_0 = 0;
	}

IL_05fb:
	{
		V_10 = (bool)G_B60_0;
		bool L_163 = V_10;
		if (!L_163)
		{
			goto IL_07c3;
		}
	}
	{
		// warriorAnimator.SetBool("isAttacking", value: true);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_164 = __this->___U3CU3E4__this_2;
		NullCheck(L_164);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_165 = L_164->___warriorAnimator_15;
		NullCheck(L_165);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_165, _stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A, (bool)1, NULL);
		// FindObjectOfType<AudioManager>().Play("WarriorAttack");
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* L_166;
		L_166 = Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473(Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473_RuntimeMethod_var);
		NullCheck(L_166);
		AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F(L_166, _stringLiteralCFDA001C9CA6ECAEB4820100D24A3D9C00266F62, NULL);
		// bool isDead = gruntTwo.TakeDamage(warrior.damage);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_167 = __this->___U3CU3E4__this_2;
		NullCheck(L_167);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_168 = L_167->___gruntTwo_40;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_169 = __this->___U3CU3E4__this_2;
		NullCheck(L_169);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_170 = L_169->___warrior_37;
		NullCheck(L_170);
		int32_t L_171 = L_170->___damage_6;
		NullCheck(L_168);
		bool L_172;
		L_172 = Unit_TakeDamage_m99EFCF84AB7D844ED68771518824EDF85F984615(L_168, L_171, NULL);
		__this->___U3CisDeadU3E5__4_6 = L_172;
		// GruntTwoHUD.SetHP(gruntTwo.currentHP);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_173 = __this->___U3CU3E4__this_2;
		NullCheck(L_173);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_174 = L_173->___GruntTwoHUD_46;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_175 = __this->___U3CU3E4__this_2;
		NullCheck(L_175);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_176 = L_175->___gruntTwo_40;
		NullCheck(L_176);
		int32_t L_177 = L_176->___currentHP_8;
		NullCheck(L_174);
		BattleHUD_SetHP_m658275E7CE43F5DCEBA68DD4E45173463B17E541(L_174, L_177, NULL);
		// attackButton.gameObject.SetActive(false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_178 = __this->___U3CU3E4__this_2;
		NullCheck(L_178);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_179 = L_178->___attackButton_19;
		NullCheck(L_179);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_180;
		L_180 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_179, NULL);
		NullCheck(L_180);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_180, (bool)0, NULL);
		// blockButton.gameObject.SetActive(false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_181 = __this->___U3CU3E4__this_2;
		NullCheck(L_181);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_182 = L_181->___blockButton_21;
		NullCheck(L_182);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_183;
		L_183 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_182, NULL);
		NullCheck(L_183);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_183, (bool)0, NULL);
		// isClickedTwo = false;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_184 = __this->___U3CU3E4__this_2;
		NullCheck(L_184);
		L_184->___isClickedTwo_47 = (bool)0;
		// isClickedThree = false;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_185 = __this->___U3CU3E4__this_2;
		NullCheck(L_185);
		L_185->___isClickedThree_48 = (bool)0;
		// yield return new WaitForSeconds(0.708f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_186 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_186);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_186, (0.708000004f), NULL);
		__this->___U3CU3E2__current_1 = L_186;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_186);
		__this->___U3CU3E1__state_0 = 5;
		return (bool)1;
	}

IL_06d2:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// warriorAnimator.SetBool("isAttacking", value: false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_187 = __this->___U3CU3E4__this_2;
		NullCheck(L_187);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_188 = L_187->___warriorAnimator_15;
		NullCheck(L_188);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_188, _stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A, (bool)0, NULL);
		// dialogueWindow.text = gruntTwo.unitName + " ???????? ????";
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_189 = __this->___U3CU3E4__this_2;
		NullCheck(L_189);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_190 = L_189->___dialogueWindow_41;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_191 = __this->___U3CU3E4__this_2;
		NullCheck(L_191);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_192 = L_191->___gruntTwo_40;
		NullCheck(L_192);
		String_t* L_193 = L_192->___unitName_4;
		String_t* L_194;
		L_194 = String_Concat_m9E3155FB84015C823606188F53B47CB44C444991(L_193, _stringLiteral594B6E119FE1AA822CBF3A4E8EDFE303440E9F1A, NULL);
		NullCheck(L_190);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_190, L_194);
		// yield return new WaitForSeconds(1.292f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_195 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_195);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_195, (1.29200006f), NULL);
		__this->___U3CU3E2__current_1 = L_195;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_195);
		__this->___U3CU3E1__state_0 = 6;
		return (bool)1;
	}

IL_0734:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// if (isDead)
		bool L_196 = __this->___U3CisDeadU3E5__4_6;
		V_11 = L_196;
		bool L_197 = V_11;
		if (!L_197)
		{
			goto IL_075a;
		}
	}
	{
		// Destroy(gruntTwoGO);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_198 = __this->___U3CU3E4__this_2;
		NullCheck(L_198);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_199 = L_198->___gruntTwoGO_13;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		Object_Destroy_mE97D0A766419A81296E8D4E5C23D01D3FE91ACBB(L_199, NULL);
	}

IL_075a:
	{
		// if (isDead && gruntOne.currentHP <= 0)
		bool L_200 = __this->___U3CisDeadU3E5__4_6;
		if (!L_200)
		{
			goto IL_077a;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_201 = __this->___U3CU3E4__this_2;
		NullCheck(L_201);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_202 = L_201->___gruntOne_38;
		NullCheck(L_202);
		int32_t L_203 = L_202->___currentHP_8;
		G_B68_0 = ((((int32_t)((((int32_t)L_203) > ((int32_t)0))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		goto IL_077b;
	}

IL_077a:
	{
		G_B68_0 = 0;
	}

IL_077b:
	{
		V_12 = (bool)G_B68_0;
		bool L_204 = V_12;
		if (!L_204)
		{
			goto IL_079d;
		}
	}
	{
		// state = BattleState.WON;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_205 = __this->___U3CU3E4__this_2;
		NullCheck(L_205);
		L_205->___state_56 = 6;
		// EndBattle();
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_206 = __this->___U3CU3E4__this_2;
		NullCheck(L_206);
		BattleSystemLevelTwo_EndBattle_mAA87EF9E547835E56DDBDA653CCAD5E9BE5D7DB0(L_206, NULL);
		goto IL_07c2;
	}

IL_079d:
	{
		// state = BattleState.LOST;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_207 = __this->___U3CU3E4__this_2;
		NullCheck(L_207);
		L_207->___state_56 = 7;
		// StartCoroutine(EnemyTurn());
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_208 = __this->___U3CU3E4__this_2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_209 = __this->___U3CU3E4__this_2;
		NullCheck(L_209);
		RuntimeObject* L_210;
		L_210 = BattleSystemLevelTwo_EnemyTurn_mB746B21A7B72107D67447D6C7FA54F2302FA497C(L_209, NULL);
		NullCheck(L_208);
		Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B* L_211;
		L_211 = MonoBehaviour_StartCoroutine_m4CAFF732AA28CD3BDC5363B44A863575530EC812(L_208, L_210, NULL);
	}

IL_07c2:
	{
	}

IL_07c3:
	{
		// if (state == BattleState.THIEFTURN && isClickedTwo)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_212 = __this->___U3CU3E4__this_2;
		NullCheck(L_212);
		int32_t L_213 = L_212->___state_56;
		if ((!(((uint32_t)L_213) == ((uint32_t)4))))
		{
			goto IL_07de;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_214 = __this->___U3CU3E4__this_2;
		NullCheck(L_214);
		bool L_215 = L_214->___isClickedTwo_47;
		G_B75_0 = ((int32_t)(L_215));
		goto IL_07df;
	}

IL_07de:
	{
		G_B75_0 = 0;
	}

IL_07df:
	{
		V_13 = (bool)G_B75_0;
		bool L_216 = V_13;
		if (!L_216)
		{
			goto IL_09f4;
		}
	}
	{
		// thiefAnimator.SetBool("isAttacking", value: true);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_217 = __this->___U3CU3E4__this_2;
		NullCheck(L_217);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_218 = L_217->___thiefAnimator_16;
		NullCheck(L_218);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_218, _stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A, (bool)1, NULL);
		// FindObjectOfType<AudioManager>().Play("ThiefAttack");
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* L_219;
		L_219 = Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473(Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473_RuntimeMethod_var);
		NullCheck(L_219);
		AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F(L_219, _stringLiteralBFCE723C606874BA0C838FC32E199583F79860D9, NULL);
		// if (IsLevelUp.isThiefUp == 1 && thiefVanish > 0)
		int32_t L_220 = ((IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_StaticFields*)il2cpp_codegen_static_fields_for(IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_il2cpp_TypeInfo_var))->___isThiefUp_2;
		if ((!(((uint32_t)L_220) == ((uint32_t)1))))
		{
			goto IL_0828;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_221 = __this->___U3CU3E4__this_2;
		NullCheck(L_221);
		int32_t L_222 = L_221->___thiefVanish_53;
		G_B79_0 = ((((int32_t)L_222) > ((int32_t)0))? 1 : 0);
		goto IL_0829;
	}

IL_0828:
	{
		G_B79_0 = 0;
	}

IL_0829:
	{
		V_14 = (bool)G_B79_0;
		bool L_223 = V_14;
		if (!L_223)
		{
			goto IL_085b;
		}
	}
	{
		// isDead = gruntOne.TakeDamage(thief.damage + 5);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_224 = __this->___U3CU3E4__this_2;
		NullCheck(L_224);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_225 = L_224->___gruntOne_38;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_226 = __this->___U3CU3E4__this_2;
		NullCheck(L_226);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_227 = L_226->___thief_39;
		NullCheck(L_227);
		int32_t L_228 = L_227->___damage_6;
		NullCheck(L_225);
		bool L_229;
		L_229 = Unit_TakeDamage_m99EFCF84AB7D844ED68771518824EDF85F984615(L_225, ((int32_t)il2cpp_codegen_add(L_228, 5)), NULL);
		__this->___U3CisDeadU3E5__5_7 = L_229;
		goto IL_0883;
	}

IL_085b:
	{
		// isDead = gruntOne.TakeDamage(thief.damage);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_230 = __this->___U3CU3E4__this_2;
		NullCheck(L_230);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_231 = L_230->___gruntOne_38;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_232 = __this->___U3CU3E4__this_2;
		NullCheck(L_232);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_233 = L_232->___thief_39;
		NullCheck(L_233);
		int32_t L_234 = L_233->___damage_6;
		NullCheck(L_231);
		bool L_235;
		L_235 = Unit_TakeDamage_m99EFCF84AB7D844ED68771518824EDF85F984615(L_231, L_234, NULL);
		__this->___U3CisDeadU3E5__5_7 = L_235;
	}

IL_0883:
	{
		// GruntOneHUD.SetHP(gruntOne.currentHP);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_236 = __this->___U3CU3E4__this_2;
		NullCheck(L_236);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_237 = L_236->___GruntOneHUD_44;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_238 = __this->___U3CU3E4__this_2;
		NullCheck(L_238);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_239 = L_238->___gruntOne_38;
		NullCheck(L_239);
		int32_t L_240 = L_239->___currentHP_8;
		NullCheck(L_237);
		BattleHUD_SetHP_m658275E7CE43F5DCEBA68DD4E45173463B17E541(L_237, L_240, NULL);
		// attackButton.gameObject.SetActive(false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_241 = __this->___U3CU3E4__this_2;
		NullCheck(L_241);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_242 = L_241->___attackButton_19;
		NullCheck(L_242);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_243;
		L_243 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_242, NULL);
		NullCheck(L_243);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_243, (bool)0, NULL);
		// vanishButton.gameObject.SetActive(false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_244 = __this->___U3CU3E4__this_2;
		NullCheck(L_244);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_245 = L_244->___vanishButton_22;
		NullCheck(L_245);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_246;
		L_246 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_245, NULL);
		NullCheck(L_246);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_246, (bool)0, NULL);
		// isClickedTwo = false;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_247 = __this->___U3CU3E4__this_2;
		NullCheck(L_247);
		L_247->___isClickedTwo_47 = (bool)0;
		// isClickedThree = false;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_248 = __this->___U3CU3E4__this_2;
		NullCheck(L_248);
		L_248->___isClickedThree_48 = (bool)0;
		// yield return new WaitForSeconds(1.667f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_249 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_249);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_249, (1.66700006f), NULL);
		__this->___U3CU3E2__current_1 = L_249;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_249);
		__this->___U3CU3E1__state_0 = 7;
		return (bool)1;
	}

IL_0903:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// thiefAnimator.SetBool("isAttacking", value: false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_250 = __this->___U3CU3E4__this_2;
		NullCheck(L_250);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_251 = L_250->___thiefAnimator_16;
		NullCheck(L_251);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_251, _stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A, (bool)0, NULL);
		// dialogueWindow.text = gruntOne.unitName + " ???????? ????";
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_252 = __this->___U3CU3E4__this_2;
		NullCheck(L_252);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_253 = L_252->___dialogueWindow_41;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_254 = __this->___U3CU3E4__this_2;
		NullCheck(L_254);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_255 = L_254->___gruntOne_38;
		NullCheck(L_255);
		String_t* L_256 = L_255->___unitName_4;
		String_t* L_257;
		L_257 = String_Concat_m9E3155FB84015C823606188F53B47CB44C444991(L_256, _stringLiteral594B6E119FE1AA822CBF3A4E8EDFE303440E9F1A, NULL);
		NullCheck(L_253);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_253, L_257);
		// yield return new WaitForSeconds(1.5f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_258 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_258);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_258, (1.5f), NULL);
		__this->___U3CU3E2__current_1 = L_258;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_258);
		__this->___U3CU3E1__state_0 = 8;
		return (bool)1;
	}

IL_0965:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// if (isDead)
		bool L_259 = __this->___U3CisDeadU3E5__5_7;
		V_15 = L_259;
		bool L_260 = V_15;
		if (!L_260)
		{
			goto IL_098b;
		}
	}
	{
		// Destroy(gruntOneGO);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_261 = __this->___U3CU3E4__this_2;
		NullCheck(L_261);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_262 = L_261->___gruntOneGO_12;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		Object_Destroy_mE97D0A766419A81296E8D4E5C23D01D3FE91ACBB(L_262, NULL);
	}

IL_098b:
	{
		// if (isDead && gruntTwo.currentHP <= 0)
		bool L_263 = __this->___U3CisDeadU3E5__5_7;
		if (!L_263)
		{
			goto IL_09ab;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_264 = __this->___U3CU3E4__this_2;
		NullCheck(L_264);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_265 = L_264->___gruntTwo_40;
		NullCheck(L_265);
		int32_t L_266 = L_265->___currentHP_8;
		G_B89_0 = ((((int32_t)((((int32_t)L_266) > ((int32_t)0))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		goto IL_09ac;
	}

IL_09ab:
	{
		G_B89_0 = 0;
	}

IL_09ac:
	{
		V_16 = (bool)G_B89_0;
		bool L_267 = V_16;
		if (!L_267)
		{
			goto IL_09ce;
		}
	}
	{
		// state = BattleState.WON;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_268 = __this->___U3CU3E4__this_2;
		NullCheck(L_268);
		L_268->___state_56 = 6;
		// EndBattle();
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_269 = __this->___U3CU3E4__this_2;
		NullCheck(L_269);
		BattleSystemLevelTwo_EndBattle_mAA87EF9E547835E56DDBDA653CCAD5E9BE5D7DB0(L_269, NULL);
		goto IL_09f3;
	}

IL_09ce:
	{
		// state = BattleState.LOST;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_270 = __this->___U3CU3E4__this_2;
		NullCheck(L_270);
		L_270->___state_56 = 7;
		// StartCoroutine(EnemyTurn());
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_271 = __this->___U3CU3E4__this_2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_272 = __this->___U3CU3E4__this_2;
		NullCheck(L_272);
		RuntimeObject* L_273;
		L_273 = BattleSystemLevelTwo_EnemyTurn_mB746B21A7B72107D67447D6C7FA54F2302FA497C(L_272, NULL);
		NullCheck(L_271);
		Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B* L_274;
		L_274 = MonoBehaviour_StartCoroutine_m4CAFF732AA28CD3BDC5363B44A863575530EC812(L_271, L_273, NULL);
	}

IL_09f3:
	{
	}

IL_09f4:
	{
		// if (state == BattleState.THIEFTURN && isClickedThree)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_275 = __this->___U3CU3E4__this_2;
		NullCheck(L_275);
		int32_t L_276 = L_275->___state_56;
		if ((!(((uint32_t)L_276) == ((uint32_t)4))))
		{
			goto IL_0a0f;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_277 = __this->___U3CU3E4__this_2;
		NullCheck(L_277);
		bool L_278 = L_277->___isClickedThree_48;
		G_B96_0 = ((int32_t)(L_278));
		goto IL_0a10;
	}

IL_0a0f:
	{
		G_B96_0 = 0;
	}

IL_0a10:
	{
		V_17 = (bool)G_B96_0;
		bool L_279 = V_17;
		if (!L_279)
		{
			goto IL_0c27;
		}
	}
	{
		// thiefAnimator.SetBool("isAttacking", value: true);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_280 = __this->___U3CU3E4__this_2;
		NullCheck(L_280);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_281 = L_280->___thiefAnimator_16;
		NullCheck(L_281);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_281, _stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A, (bool)1, NULL);
		// FindObjectOfType<AudioManager>().Play("ThiefAttack");
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* L_282;
		L_282 = Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473(Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473_RuntimeMethod_var);
		NullCheck(L_282);
		AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F(L_282, _stringLiteralBFCE723C606874BA0C838FC32E199583F79860D9, NULL);
		// if (IsLevelUp.isThiefUp == 1 && thiefVanish > 0)
		int32_t L_283 = ((IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_StaticFields*)il2cpp_codegen_static_fields_for(IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_il2cpp_TypeInfo_var))->___isThiefUp_2;
		if ((!(((uint32_t)L_283) == ((uint32_t)1))))
		{
			goto IL_0a59;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_284 = __this->___U3CU3E4__this_2;
		NullCheck(L_284);
		int32_t L_285 = L_284->___thiefVanish_53;
		G_B100_0 = ((((int32_t)L_285) > ((int32_t)0))? 1 : 0);
		goto IL_0a5a;
	}

IL_0a59:
	{
		G_B100_0 = 0;
	}

IL_0a5a:
	{
		V_18 = (bool)G_B100_0;
		bool L_286 = V_18;
		if (!L_286)
		{
			goto IL_0a8c;
		}
	}
	{
		// isDead = gruntTwo.TakeDamage(thief.damage + 5);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_287 = __this->___U3CU3E4__this_2;
		NullCheck(L_287);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_288 = L_287->___gruntTwo_40;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_289 = __this->___U3CU3E4__this_2;
		NullCheck(L_289);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_290 = L_289->___thief_39;
		NullCheck(L_290);
		int32_t L_291 = L_290->___damage_6;
		NullCheck(L_288);
		bool L_292;
		L_292 = Unit_TakeDamage_m99EFCF84AB7D844ED68771518824EDF85F984615(L_288, ((int32_t)il2cpp_codegen_add(L_291, 5)), NULL);
		__this->___U3CisDeadU3E5__6_8 = L_292;
		goto IL_0ab4;
	}

IL_0a8c:
	{
		// isDead = gruntTwo.TakeDamage(thief.damage);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_293 = __this->___U3CU3E4__this_2;
		NullCheck(L_293);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_294 = L_293->___gruntTwo_40;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_295 = __this->___U3CU3E4__this_2;
		NullCheck(L_295);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_296 = L_295->___thief_39;
		NullCheck(L_296);
		int32_t L_297 = L_296->___damage_6;
		NullCheck(L_294);
		bool L_298;
		L_298 = Unit_TakeDamage_m99EFCF84AB7D844ED68771518824EDF85F984615(L_294, L_297, NULL);
		__this->___U3CisDeadU3E5__6_8 = L_298;
	}

IL_0ab4:
	{
		// GruntTwoHUD.SetHP(gruntTwo.currentHP);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_299 = __this->___U3CU3E4__this_2;
		NullCheck(L_299);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_300 = L_299->___GruntTwoHUD_46;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_301 = __this->___U3CU3E4__this_2;
		NullCheck(L_301);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_302 = L_301->___gruntTwo_40;
		NullCheck(L_302);
		int32_t L_303 = L_302->___currentHP_8;
		NullCheck(L_300);
		BattleHUD_SetHP_m658275E7CE43F5DCEBA68DD4E45173463B17E541(L_300, L_303, NULL);
		// attackButton.gameObject.SetActive(false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_304 = __this->___U3CU3E4__this_2;
		NullCheck(L_304);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_305 = L_304->___attackButton_19;
		NullCheck(L_305);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_306;
		L_306 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_305, NULL);
		NullCheck(L_306);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_306, (bool)0, NULL);
		// vanishButton.gameObject.SetActive(false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_307 = __this->___U3CU3E4__this_2;
		NullCheck(L_307);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_308 = L_307->___vanishButton_22;
		NullCheck(L_308);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_309;
		L_309 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_308, NULL);
		NullCheck(L_309);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_309, (bool)0, NULL);
		// isClickedTwo = false;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_310 = __this->___U3CU3E4__this_2;
		NullCheck(L_310);
		L_310->___isClickedTwo_47 = (bool)0;
		// isClickedThree = false;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_311 = __this->___U3CU3E4__this_2;
		NullCheck(L_311);
		L_311->___isClickedThree_48 = (bool)0;
		// yield return new WaitForSeconds(1.667f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_312 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_312);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_312, (1.66700006f), NULL);
		__this->___U3CU3E2__current_1 = L_312;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_312);
		__this->___U3CU3E1__state_0 = ((int32_t)9);
		return (bool)1;
	}

IL_0b35:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// thiefAnimator.SetBool("isAttacking", value: false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_313 = __this->___U3CU3E4__this_2;
		NullCheck(L_313);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_314 = L_313->___thiefAnimator_16;
		NullCheck(L_314);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_314, _stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A, (bool)0, NULL);
		// dialogueWindow.text = gruntTwo.unitName + " ???????? ????";
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_315 = __this->___U3CU3E4__this_2;
		NullCheck(L_315);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_316 = L_315->___dialogueWindow_41;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_317 = __this->___U3CU3E4__this_2;
		NullCheck(L_317);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_318 = L_317->___gruntTwo_40;
		NullCheck(L_318);
		String_t* L_319 = L_318->___unitName_4;
		String_t* L_320;
		L_320 = String_Concat_m9E3155FB84015C823606188F53B47CB44C444991(L_319, _stringLiteral594B6E119FE1AA822CBF3A4E8EDFE303440E9F1A, NULL);
		NullCheck(L_316);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_316, L_320);
		// yield return new WaitForSeconds(1.5f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_321 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_321);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_321, (1.5f), NULL);
		__this->___U3CU3E2__current_1 = L_321;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_321);
		__this->___U3CU3E1__state_0 = ((int32_t)10);
		return (bool)1;
	}

IL_0b98:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// if (isDead)
		bool L_322 = __this->___U3CisDeadU3E5__6_8;
		V_19 = L_322;
		bool L_323 = V_19;
		if (!L_323)
		{
			goto IL_0bbe;
		}
	}
	{
		// Destroy(gruntTwoGO);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_324 = __this->___U3CU3E4__this_2;
		NullCheck(L_324);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_325 = L_324->___gruntTwoGO_13;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		Object_Destroy_mE97D0A766419A81296E8D4E5C23D01D3FE91ACBB(L_325, NULL);
	}

IL_0bbe:
	{
		// if (isDead && gruntOne.currentHP <= 0)
		bool L_326 = __this->___U3CisDeadU3E5__6_8;
		if (!L_326)
		{
			goto IL_0bde;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_327 = __this->___U3CU3E4__this_2;
		NullCheck(L_327);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_328 = L_327->___gruntOne_38;
		NullCheck(L_328);
		int32_t L_329 = L_328->___currentHP_8;
		G_B110_0 = ((((int32_t)((((int32_t)L_329) > ((int32_t)0))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		goto IL_0bdf;
	}

IL_0bde:
	{
		G_B110_0 = 0;
	}

IL_0bdf:
	{
		V_20 = (bool)G_B110_0;
		bool L_330 = V_20;
		if (!L_330)
		{
			goto IL_0c01;
		}
	}
	{
		// state = BattleState.WON;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_331 = __this->___U3CU3E4__this_2;
		NullCheck(L_331);
		L_331->___state_56 = 6;
		// EndBattle();
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_332 = __this->___U3CU3E4__this_2;
		NullCheck(L_332);
		BattleSystemLevelTwo_EndBattle_mAA87EF9E547835E56DDBDA653CCAD5E9BE5D7DB0(L_332, NULL);
		goto IL_0c26;
	}

IL_0c01:
	{
		// state = BattleState.LOST;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_333 = __this->___U3CU3E4__this_2;
		NullCheck(L_333);
		L_333->___state_56 = 7;
		// StartCoroutine(EnemyTurn());
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_334 = __this->___U3CU3E4__this_2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_335 = __this->___U3CU3E4__this_2;
		NullCheck(L_335);
		RuntimeObject* L_336;
		L_336 = BattleSystemLevelTwo_EnemyTurn_mB746B21A7B72107D67447D6C7FA54F2302FA497C(L_335, NULL);
		NullCheck(L_334);
		Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B* L_337;
		L_337 = MonoBehaviour_StartCoroutine_m4CAFF732AA28CD3BDC5363B44A863575530EC812(L_334, L_336, NULL);
	}

IL_0c26:
	{
	}

IL_0c27:
	{
		// } // ????? PlayerAttack
		return (bool)0;
	}
}
// System.Object BattleSystemLevelTwo/<PlayerAttack>d__86::System.Collections.Generic.IEnumerator<System.Object>.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CPlayerAttackU3Ed__86_System_Collections_Generic_IEnumeratorU3CSystem_ObjectU3E_get_Current_mCDD7E23BD93E6C96DF0AE4AA569BDA0BD3C1D12C (U3CPlayerAttackU3Ed__86_t878B3C0F471FC7AB3120BB4FF9CD04816080E367* __this, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = __this->___U3CU3E2__current_1;
		return L_0;
	}
}
// System.Void BattleSystemLevelTwo/<PlayerAttack>d__86::System.Collections.IEnumerator.Reset()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPlayerAttackU3Ed__86_System_Collections_IEnumerator_Reset_m2D6239313478954070163842105793DF917BD2ED (U3CPlayerAttackU3Ed__86_t878B3C0F471FC7AB3120BB4FF9CD04816080E367* __this, const RuntimeMethod* method) 
{
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&U3CPlayerAttackU3Ed__86_System_Collections_IEnumerator_Reset_m2D6239313478954070163842105793DF917BD2ED_RuntimeMethod_var)));
	}
}
// System.Object BattleSystemLevelTwo/<PlayerAttack>d__86::System.Collections.IEnumerator.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CPlayerAttackU3Ed__86_System_Collections_IEnumerator_get_Current_mA10EAF26D92AB6E4902006F0A5659E9E49E39BF9 (U3CPlayerAttackU3Ed__86_t878B3C0F471FC7AB3120BB4FF9CD04816080E367* __this, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = __this->___U3CU3E2__current_1;
		return L_0;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void BattleSystemLevelTwo/<PlayerHeal>d__87::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPlayerHealU3Ed__87__ctor_mD3FD647A0D3AF69E677C58FE5752C50D584E3AAB (U3CPlayerHealU3Ed__87_t7D0683AA07391A60BBD2C7E2064952EE78759605* __this, int32_t ___0_U3CU3E1__state, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		int32_t L_0 = ___0_U3CU3E1__state;
		__this->___U3CU3E1__state_0 = L_0;
		return;
	}
}
// System.Void BattleSystemLevelTwo/<PlayerHeal>d__87::System.IDisposable.Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPlayerHealU3Ed__87_System_IDisposable_Dispose_m7CABFD600E974C4B42D9C856B06D0C0246EFE2E8 (U3CPlayerHealU3Ed__87_t7D0683AA07391A60BBD2C7E2064952EE78759605* __this, const RuntimeMethod* method) 
{
	{
		return;
	}
}
// System.Boolean BattleSystemLevelTwo/<PlayerHeal>d__87::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CPlayerHealU3Ed__87_MoveNext_m8B51B346546658771C00D46DC41A39EDA3832818 (U3CPlayerHealU3Ed__87_t7D0683AA07391A60BBD2C7E2064952EE78759605* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral18B2CDA06B7D06F6F35C2BEC6FADF8301D6EA460);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralAC88FF61ECFA7F289E5B7F7E7ACA084D68031579);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralFC836B15FF7BF5BAC4C6BCA94492335EAFEE3197);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	bool V_1 = false;
	bool V_2 = false;
	bool V_3 = false;
	{
		int32_t L_0 = __this->___U3CU3E1__state_0;
		V_0 = L_0;
		int32_t L_1 = V_0;
		if (!L_1)
		{
			goto IL_0012;
		}
	}
	{
		goto IL_000c;
	}

IL_000c:
	{
		int32_t L_2 = V_0;
		if ((((int32_t)L_2) == ((int32_t)1)))
		{
			goto IL_0014;
		}
	}
	{
		goto IL_0019;
	}

IL_0012:
	{
		goto IL_001b;
	}

IL_0014:
	{
		goto IL_01d1;
	}

IL_0019:
	{
		return (bool)0;
	}

IL_001b:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// if (IsLevelUp.isMageUp == 1)
		int32_t L_3 = ((IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_StaticFields*)il2cpp_codegen_static_fields_for(IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_il2cpp_TypeInfo_var))->___isMageUp_0;
		V_1 = (bool)((((int32_t)L_3) == ((int32_t)1))? 1 : 0);
		bool L_4 = V_1;
		if (!L_4)
		{
			goto IL_0118;
		}
	}
	{
		// mageAnimator.SetBool("isHealing", value: true);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_5 = __this->___U3CU3E4__this_2;
		NullCheck(L_5);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_6 = L_5->___mageAnimator_14;
		NullCheck(L_6);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_6, _stringLiteralAC88FF61ECFA7F289E5B7F7E7ACA084D68031579, (bool)1, NULL);
		// mage.Heal(8);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_7 = __this->___U3CU3E4__this_2;
		NullCheck(L_7);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_8 = L_7->___mage_36;
		NullCheck(L_8);
		Unit_Heal_m476D3657F3522114DF6D7672234E7A6FFFC8941A(L_8, 8, NULL);
		// MageHUD.SetHP(mage.currentHP);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_9 = __this->___U3CU3E4__this_2;
		NullCheck(L_9);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_10 = L_9->___MageHUD_42;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_11 = __this->___U3CU3E4__this_2;
		NullCheck(L_11);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_12 = L_11->___mage_36;
		NullCheck(L_12);
		int32_t L_13 = L_12->___currentHP_8;
		NullCheck(L_10);
		BattleHUD_SetHP_m658275E7CE43F5DCEBA68DD4E45173463B17E541(L_10, L_13, NULL);
		// if (warrior.currentHP > 0)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_14 = __this->___U3CU3E4__this_2;
		NullCheck(L_14);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_15 = L_14->___warrior_37;
		NullCheck(L_15);
		int32_t L_16 = L_15->___currentHP_8;
		V_2 = (bool)((((int32_t)L_16) > ((int32_t)0))? 1 : 0);
		bool L_17 = V_2;
		if (!L_17)
		{
			goto IL_00c9;
		}
	}
	{
		// warrior.Heal(8);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_18 = __this->___U3CU3E4__this_2;
		NullCheck(L_18);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_19 = L_18->___warrior_37;
		NullCheck(L_19);
		Unit_Heal_m476D3657F3522114DF6D7672234E7A6FFFC8941A(L_19, 8, NULL);
		// WarriorHUD.SetHP(warrior.currentHP);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_20 = __this->___U3CU3E4__this_2;
		NullCheck(L_20);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_21 = L_20->___WarriorHUD_43;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_22 = __this->___U3CU3E4__this_2;
		NullCheck(L_22);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_23 = L_22->___warrior_37;
		NullCheck(L_23);
		int32_t L_24 = L_23->___currentHP_8;
		NullCheck(L_21);
		BattleHUD_SetHP_m658275E7CE43F5DCEBA68DD4E45173463B17E541(L_21, L_24, NULL);
	}

IL_00c9:
	{
		// if (thief.currentHP > 0)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_25 = __this->___U3CU3E4__this_2;
		NullCheck(L_25);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_26 = L_25->___thief_39;
		NullCheck(L_26);
		int32_t L_27 = L_26->___currentHP_8;
		V_3 = (bool)((((int32_t)L_27) > ((int32_t)0))? 1 : 0);
		bool L_28 = V_3;
		if (!L_28)
		{
			goto IL_0115;
		}
	}
	{
		// thief.Heal(8);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_29 = __this->___U3CU3E4__this_2;
		NullCheck(L_29);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_30 = L_29->___thief_39;
		NullCheck(L_30);
		Unit_Heal_m476D3657F3522114DF6D7672234E7A6FFFC8941A(L_30, 8, NULL);
		// ThiefHUD.SetHP(thief.currentHP);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_31 = __this->___U3CU3E4__this_2;
		NullCheck(L_31);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_32 = L_31->___ThiefHUD_45;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_33 = __this->___U3CU3E4__this_2;
		NullCheck(L_33);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_34 = L_33->___thief_39;
		NullCheck(L_34);
		int32_t L_35 = L_34->___currentHP_8;
		NullCheck(L_32);
		BattleHUD_SetHP_m658275E7CE43F5DCEBA68DD4E45173463B17E541(L_32, L_35, NULL);
	}

IL_0115:
	{
		goto IL_0164;
	}

IL_0118:
	{
		// mageAnimator.SetBool("isHealing", value: true);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_36 = __this->___U3CU3E4__this_2;
		NullCheck(L_36);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_37 = L_36->___mageAnimator_14;
		NullCheck(L_37);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_37, _stringLiteralAC88FF61ECFA7F289E5B7F7E7ACA084D68031579, (bool)1, NULL);
		// mage.Heal(8);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_38 = __this->___U3CU3E4__this_2;
		NullCheck(L_38);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_39 = L_38->___mage_36;
		NullCheck(L_39);
		Unit_Heal_m476D3657F3522114DF6D7672234E7A6FFFC8941A(L_39, 8, NULL);
		// MageHUD.SetHP(mage.currentHP);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_40 = __this->___U3CU3E4__this_2;
		NullCheck(L_40);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_41 = L_40->___MageHUD_42;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_42 = __this->___U3CU3E4__this_2;
		NullCheck(L_42);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_43 = L_42->___mage_36;
		NullCheck(L_43);
		int32_t L_44 = L_43->___currentHP_8;
		NullCheck(L_41);
		BattleHUD_SetHP_m658275E7CE43F5DCEBA68DD4E45173463B17E541(L_41, L_44, NULL);
	}

IL_0164:
	{
		// attackButton.gameObject.SetActive(false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_45 = __this->___U3CU3E4__this_2;
		NullCheck(L_45);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_46 = L_45->___attackButton_19;
		NullCheck(L_46);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_47;
		L_47 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_46, NULL);
		NullCheck(L_47);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_47, (bool)0, NULL);
		// healButton.gameObject.SetActive(false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_48 = __this->___U3CU3E4__this_2;
		NullCheck(L_48);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_49 = L_48->___healButton_20;
		NullCheck(L_49);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_50;
		L_50 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_49, NULL);
		NullCheck(L_50);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_50, (bool)0, NULL);
		// FindObjectOfType<AudioManager>().Play("MageHeal");
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* L_51;
		L_51 = Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473(Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473_RuntimeMethod_var);
		NullCheck(L_51);
		AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F(L_51, _stringLiteralFC836B15FF7BF5BAC4C6BCA94492335EAFEE3197, NULL);
		// dialogueWindow.text = "?? ?????????? ?????? ???!";
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_52 = __this->___U3CU3E4__this_2;
		NullCheck(L_52);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_53 = L_52->___dialogueWindow_41;
		NullCheck(L_53);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_53, _stringLiteral18B2CDA06B7D06F6F35C2BEC6FADF8301D6EA460);
		// yield return new WaitForSeconds(1.333f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_54 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_54);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_54, (1.33299994f), NULL);
		__this->___U3CU3E2__current_1 = L_54;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_54);
		__this->___U3CU3E1__state_0 = 1;
		return (bool)1;
	}

IL_01d1:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// mageAnimator.SetBool("isHealing", value: false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_55 = __this->___U3CU3E4__this_2;
		NullCheck(L_55);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_56 = L_55->___mageAnimator_14;
		NullCheck(L_56);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_56, _stringLiteralAC88FF61ECFA7F289E5B7F7E7ACA084D68031579, (bool)0, NULL);
		// state = BattleState.ENEMYTURN;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_57 = __this->___U3CU3E4__this_2;
		NullCheck(L_57);
		L_57->___state_56 = 5;
		// StartCoroutine(EnemyTurn());
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_58 = __this->___U3CU3E4__this_2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_59 = __this->___U3CU3E4__this_2;
		NullCheck(L_59);
		RuntimeObject* L_60;
		L_60 = BattleSystemLevelTwo_EnemyTurn_mB746B21A7B72107D67447D6C7FA54F2302FA497C(L_59, NULL);
		NullCheck(L_58);
		Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B* L_61;
		L_61 = MonoBehaviour_StartCoroutine_m4CAFF732AA28CD3BDC5363B44A863575530EC812(L_58, L_60, NULL);
		// }
		return (bool)0;
	}
}
// System.Object BattleSystemLevelTwo/<PlayerHeal>d__87::System.Collections.Generic.IEnumerator<System.Object>.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CPlayerHealU3Ed__87_System_Collections_Generic_IEnumeratorU3CSystem_ObjectU3E_get_Current_m7F9DFE8359141708B11506B7BFD6CB4938E58AAB (U3CPlayerHealU3Ed__87_t7D0683AA07391A60BBD2C7E2064952EE78759605* __this, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = __this->___U3CU3E2__current_1;
		return L_0;
	}
}
// System.Void BattleSystemLevelTwo/<PlayerHeal>d__87::System.Collections.IEnumerator.Reset()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPlayerHealU3Ed__87_System_Collections_IEnumerator_Reset_mBDE26EB7051A723D414A60CC5F3F9A102C04B42E (U3CPlayerHealU3Ed__87_t7D0683AA07391A60BBD2C7E2064952EE78759605* __this, const RuntimeMethod* method) 
{
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&U3CPlayerHealU3Ed__87_System_Collections_IEnumerator_Reset_mBDE26EB7051A723D414A60CC5F3F9A102C04B42E_RuntimeMethod_var)));
	}
}
// System.Object BattleSystemLevelTwo/<PlayerHeal>d__87::System.Collections.IEnumerator.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CPlayerHealU3Ed__87_System_Collections_IEnumerator_get_Current_m721B96A3B0C0664995545A02DF89922AB4132745 (U3CPlayerHealU3Ed__87_t7D0683AA07391A60BBD2C7E2064952EE78759605* __this, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = __this->___U3CU3E2__current_1;
		return L_0;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void BattleSystemLevelTwo/<PlayerBlock>d__88::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPlayerBlockU3Ed__88__ctor_m3EC2DC2F3F9BF9EE0825A2465323DF447D9BBCA5 (U3CPlayerBlockU3Ed__88_tE47B8D66DA9BC06904203413EFB6C1CFCD503CB4* __this, int32_t ___0_U3CU3E1__state, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		int32_t L_0 = ___0_U3CU3E1__state;
		__this->___U3CU3E1__state_0 = L_0;
		return;
	}
}
// System.Void BattleSystemLevelTwo/<PlayerBlock>d__88::System.IDisposable.Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPlayerBlockU3Ed__88_System_IDisposable_Dispose_mBE15B7C57A0BE2541625A3AF72E5059FF5A9A560 (U3CPlayerBlockU3Ed__88_tE47B8D66DA9BC06904203413EFB6C1CFCD503CB4* __this, const RuntimeMethod* method) 
{
	{
		return;
	}
}
// System.Boolean BattleSystemLevelTwo/<PlayerBlock>d__88::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CPlayerBlockU3Ed__88_MoveNext_mC90DA4B590550C6C069CDE653E7064672210A32D (U3CPlayerBlockU3Ed__88_tE47B8D66DA9BC06904203413EFB6C1CFCD503CB4* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral83771CDF0A8745403F26FC77F8897A799D3D717A);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral85B872DD5FB86806E165614B1850A41DDF74532F);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralF736B7CAC21C8652E4814739DFB6D69227329B89);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	{
		int32_t L_0 = __this->___U3CU3E1__state_0;
		V_0 = L_0;
		int32_t L_1 = V_0;
		switch (L_1)
		{
			case 0:
			{
				goto IL_001b;
			}
			case 1:
			{
				goto IL_001d;
			}
			case 2:
			{
				goto IL_0022;
			}
		}
	}
	{
		goto IL_0027;
	}

IL_001b:
	{
		goto IL_0029;
	}

IL_001d:
	{
		goto IL_00b7;
	}

IL_0022:
	{
		goto IL_0119;
	}

IL_0027:
	{
		return (bool)0;
	}

IL_0029:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// warriorAnimator.SetBool("isBlocking", value: true);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_2 = __this->___U3CU3E4__this_2;
		NullCheck(L_2);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_3 = L_2->___warriorAnimator_15;
		NullCheck(L_3);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_3, _stringLiteral85B872DD5FB86806E165614B1850A41DDF74532F, (bool)1, NULL);
		// isClickedBlock = true;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_4 = __this->___U3CU3E4__this_2;
		NullCheck(L_4);
		L_4->___isClickedBlock_49 = (bool)1;
		// attackButton.gameObject.SetActive(false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_5 = __this->___U3CU3E4__this_2;
		NullCheck(L_5);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_6 = L_5->___attackButton_19;
		NullCheck(L_6);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_7;
		L_7 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_6, NULL);
		NullCheck(L_7);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_7, (bool)0, NULL);
		// blockButton.gameObject.SetActive(false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_8 = __this->___U3CU3E4__this_2;
		NullCheck(L_8);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_9 = L_8->___blockButton_21;
		NullCheck(L_9);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_10;
		L_10 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_9, NULL);
		NullCheck(L_10);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_10, (bool)0, NULL);
		// warriorProtection = 2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_11 = __this->___U3CU3E4__this_2;
		NullCheck(L_11);
		L_11->___warriorProtection_52 = 2;
		// FindObjectOfType<AudioManager>().Play("WarriorBlock");
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* L_12;
		L_12 = Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473(Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473_RuntimeMethod_var);
		NullCheck(L_12);
		AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F(L_12, _stringLiteral83771CDF0A8745403F26FC77F8897A799D3D717A, NULL);
		// yield return new WaitForSeconds(0.508f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_13 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_13);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_13, (0.508000016f), NULL);
		__this->___U3CU3E2__current_1 = L_13;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_13);
		__this->___U3CU3E1__state_0 = 1;
		return (bool)1;
	}

IL_00b7:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// warriorAnimator.SetBool("isBlocking", value: false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_14 = __this->___U3CU3E4__this_2;
		NullCheck(L_14);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_15 = L_14->___warriorAnimator_15;
		NullCheck(L_15);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_15, _stringLiteral85B872DD5FB86806E165614B1850A41DDF74532F, (bool)0, NULL);
		// dialogueWindow.text = warrior.unitName + " ??????????? ?????!";
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_16 = __this->___U3CU3E4__this_2;
		NullCheck(L_16);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_17 = L_16->___dialogueWindow_41;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_18 = __this->___U3CU3E4__this_2;
		NullCheck(L_18);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_19 = L_18->___warrior_37;
		NullCheck(L_19);
		String_t* L_20 = L_19->___unitName_4;
		String_t* L_21;
		L_21 = String_Concat_m9E3155FB84015C823606188F53B47CB44C444991(L_20, _stringLiteralF736B7CAC21C8652E4814739DFB6D69227329B89, NULL);
		NullCheck(L_17);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_17, L_21);
		// yield return new WaitForSeconds(1.5f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_22 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_22);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_22, (1.5f), NULL);
		__this->___U3CU3E2__current_1 = L_22;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_22);
		__this->___U3CU3E1__state_0 = 2;
		return (bool)1;
	}

IL_0119:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// state = BattleState.ENEMYTURN;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_23 = __this->___U3CU3E4__this_2;
		NullCheck(L_23);
		L_23->___state_56 = 5;
		// StartCoroutine(EnemyTurn());
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_24 = __this->___U3CU3E4__this_2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_25 = __this->___U3CU3E4__this_2;
		NullCheck(L_25);
		RuntimeObject* L_26;
		L_26 = BattleSystemLevelTwo_EnemyTurn_mB746B21A7B72107D67447D6C7FA54F2302FA497C(L_25, NULL);
		NullCheck(L_24);
		Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B* L_27;
		L_27 = MonoBehaviour_StartCoroutine_m4CAFF732AA28CD3BDC5363B44A863575530EC812(L_24, L_26, NULL);
		// }
		return (bool)0;
	}
}
// System.Object BattleSystemLevelTwo/<PlayerBlock>d__88::System.Collections.Generic.IEnumerator<System.Object>.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CPlayerBlockU3Ed__88_System_Collections_Generic_IEnumeratorU3CSystem_ObjectU3E_get_Current_mFD215C832F403C71AEF2E13850779DE6D016F73B (U3CPlayerBlockU3Ed__88_tE47B8D66DA9BC06904203413EFB6C1CFCD503CB4* __this, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = __this->___U3CU3E2__current_1;
		return L_0;
	}
}
// System.Void BattleSystemLevelTwo/<PlayerBlock>d__88::System.Collections.IEnumerator.Reset()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPlayerBlockU3Ed__88_System_Collections_IEnumerator_Reset_mC531AFE7053926646F07BF419B6AADBE3B3B05A6 (U3CPlayerBlockU3Ed__88_tE47B8D66DA9BC06904203413EFB6C1CFCD503CB4* __this, const RuntimeMethod* method) 
{
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&U3CPlayerBlockU3Ed__88_System_Collections_IEnumerator_Reset_mC531AFE7053926646F07BF419B6AADBE3B3B05A6_RuntimeMethod_var)));
	}
}
// System.Object BattleSystemLevelTwo/<PlayerBlock>d__88::System.Collections.IEnumerator.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CPlayerBlockU3Ed__88_System_Collections_IEnumerator_get_Current_m7B86812C5202598672356A04BAEBFA57F8B1DBD9 (U3CPlayerBlockU3Ed__88_tE47B8D66DA9BC06904203413EFB6C1CFCD503CB4* __this, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = __this->___U3CU3E2__current_1;
		return L_0;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void BattleSystemLevelTwo/<PlayerVanish>d__89::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPlayerVanishU3Ed__89__ctor_m46B166802B40EDA88B233B5B768C81C68A76C3DE (U3CPlayerVanishU3Ed__89_t293FE7DBD95D87F647EE5CA0E7135B91163A1253* __this, int32_t ___0_U3CU3E1__state, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		int32_t L_0 = ___0_U3CU3E1__state;
		__this->___U3CU3E1__state_0 = L_0;
		return;
	}
}
// System.Void BattleSystemLevelTwo/<PlayerVanish>d__89::System.IDisposable.Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPlayerVanishU3Ed__89_System_IDisposable_Dispose_m6940D1B368EABDC086FCFE22C42D02913117AC86 (U3CPlayerVanishU3Ed__89_t293FE7DBD95D87F647EE5CA0E7135B91163A1253* __this, const RuntimeMethod* method) 
{
	{
		return;
	}
}
// System.Boolean BattleSystemLevelTwo/<PlayerVanish>d__89::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CPlayerVanishU3Ed__89_MoveNext_m6A41CEB93958277EA8ADF6CF9B5078C0CE9954B4 (U3CPlayerVanishU3Ed__89_t293FE7DBD95D87F647EE5CA0E7135B91163A1253* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral4D20E6E7BB2152E0633CC878C78A584F0DBB74AA);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral5BBA5B50F9616AEF3B7677D007DDAF8112500D5D);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralB3EDA4B51FD2EF46EF8F85B7A9A675525465879A);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	{
		int32_t L_0 = __this->___U3CU3E1__state_0;
		V_0 = L_0;
		int32_t L_1 = V_0;
		switch (L_1)
		{
			case 0:
			{
				goto IL_001b;
			}
			case 1:
			{
				goto IL_001d;
			}
			case 2:
			{
				goto IL_0022;
			}
		}
	}
	{
		goto IL_0027;
	}

IL_001b:
	{
		goto IL_0029;
	}

IL_001d:
	{
		goto IL_00ab;
	}

IL_0022:
	{
		goto IL_010d;
	}

IL_0027:
	{
		return (bool)0;
	}

IL_0029:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// thiefAnimator.SetBool("isHiding", value: true);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_2 = __this->___U3CU3E4__this_2;
		NullCheck(L_2);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_3 = L_2->___thiefAnimator_16;
		NullCheck(L_3);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_3, _stringLiteralB3EDA4B51FD2EF46EF8F85B7A9A675525465879A, (bool)1, NULL);
		// attackButton.gameObject.SetActive(false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_4 = __this->___U3CU3E4__this_2;
		NullCheck(L_4);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_5 = L_4->___attackButton_19;
		NullCheck(L_5);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_6;
		L_6 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_5, NULL);
		NullCheck(L_6);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_6, (bool)0, NULL);
		// vanishButton.gameObject.SetActive(false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_7 = __this->___U3CU3E4__this_2;
		NullCheck(L_7);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_8 = L_7->___vanishButton_22;
		NullCheck(L_8);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_9;
		L_9 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_8, NULL);
		NullCheck(L_9);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_9, (bool)0, NULL);
		// thiefVanish = 2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_10 = __this->___U3CU3E4__this_2;
		NullCheck(L_10);
		L_10->___thiefVanish_53 = 2;
		// FindObjectOfType<AudioManager>().Play("ThiefVanish");
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* L_11;
		L_11 = Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473(Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473_RuntimeMethod_var);
		NullCheck(L_11);
		AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F(L_11, _stringLiteral5BBA5B50F9616AEF3B7677D007DDAF8112500D5D, NULL);
		// yield return new WaitForSeconds(1.050f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_12 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_12);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_12, (1.04999995f), NULL);
		__this->___U3CU3E2__current_1 = L_12;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_12);
		__this->___U3CU3E1__state_0 = 1;
		return (bool)1;
	}

IL_00ab:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// thiefAnimator.SetBool("isHiding", value: false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_13 = __this->___U3CU3E4__this_2;
		NullCheck(L_13);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_14 = L_13->___thiefAnimator_16;
		NullCheck(L_14);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_14, _stringLiteralB3EDA4B51FD2EF46EF8F85B7A9A675525465879A, (bool)0, NULL);
		// dialogueWindow.text = thief.unitName + " ???????? ??????????!";
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_15 = __this->___U3CU3E4__this_2;
		NullCheck(L_15);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_16 = L_15->___dialogueWindow_41;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_17 = __this->___U3CU3E4__this_2;
		NullCheck(L_17);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_18 = L_17->___thief_39;
		NullCheck(L_18);
		String_t* L_19 = L_18->___unitName_4;
		String_t* L_20;
		L_20 = String_Concat_m9E3155FB84015C823606188F53B47CB44C444991(L_19, _stringLiteral4D20E6E7BB2152E0633CC878C78A584F0DBB74AA, NULL);
		NullCheck(L_16);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_16, L_20);
		// yield return new WaitForSeconds(0.95f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_21 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_21);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_21, (0.949999988f), NULL);
		__this->___U3CU3E2__current_1 = L_21;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_21);
		__this->___U3CU3E1__state_0 = 2;
		return (bool)1;
	}

IL_010d:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// state = BattleState.ENEMYTURN;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_22 = __this->___U3CU3E4__this_2;
		NullCheck(L_22);
		L_22->___state_56 = 5;
		// StartCoroutine(EnemyTurn());
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_23 = __this->___U3CU3E4__this_2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_24 = __this->___U3CU3E4__this_2;
		NullCheck(L_24);
		RuntimeObject* L_25;
		L_25 = BattleSystemLevelTwo_EnemyTurn_mB746B21A7B72107D67447D6C7FA54F2302FA497C(L_24, NULL);
		NullCheck(L_23);
		Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B* L_26;
		L_26 = MonoBehaviour_StartCoroutine_m4CAFF732AA28CD3BDC5363B44A863575530EC812(L_23, L_25, NULL);
		// }
		return (bool)0;
	}
}
// System.Object BattleSystemLevelTwo/<PlayerVanish>d__89::System.Collections.Generic.IEnumerator<System.Object>.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CPlayerVanishU3Ed__89_System_Collections_Generic_IEnumeratorU3CSystem_ObjectU3E_get_Current_mC3D4C1BAF93723862E026FD5FDC2C3991655C808 (U3CPlayerVanishU3Ed__89_t293FE7DBD95D87F647EE5CA0E7135B91163A1253* __this, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = __this->___U3CU3E2__current_1;
		return L_0;
	}
}
// System.Void BattleSystemLevelTwo/<PlayerVanish>d__89::System.Collections.IEnumerator.Reset()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPlayerVanishU3Ed__89_System_Collections_IEnumerator_Reset_m37477D23503A686D9AE1E3CF902F208093C12C35 (U3CPlayerVanishU3Ed__89_t293FE7DBD95D87F647EE5CA0E7135B91163A1253* __this, const RuntimeMethod* method) 
{
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&U3CPlayerVanishU3Ed__89_System_Collections_IEnumerator_Reset_m37477D23503A686D9AE1E3CF902F208093C12C35_RuntimeMethod_var)));
	}
}
// System.Object BattleSystemLevelTwo/<PlayerVanish>d__89::System.Collections.IEnumerator.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CPlayerVanishU3Ed__89_System_Collections_IEnumerator_get_Current_mD8C6B8AD6C97AE17389FCC14F65920EEED970CBA (U3CPlayerVanishU3Ed__89_t293FE7DBD95D87F647EE5CA0E7135B91163A1253* __this, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = __this->___U3CU3E2__current_1;
		return L_0;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void Buttons::PlayButton()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Buttons_PlayButton_mB720C3C5D6E4CAAAB279B070AAFA581D035181BC (Buttons_t1B1459E6D0D4AC3927CAC76C58780A554E0CD473* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SceneManager_tA0EF56A88ACA4A15731AF7FDC10A869FA4C698FA_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		// SceneManager.LoadScene(2);
		il2cpp_codegen_runtime_class_init_inline(SceneManager_tA0EF56A88ACA4A15731AF7FDC10A869FA4C698FA_il2cpp_TypeInfo_var);
		SceneManager_LoadScene_m0957E62F2A0A0243C79394E5B74E8EFA86BE5ED1(2, NULL);
		// }
		return;
	}
}
// System.Void Buttons::SettingsButton()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Buttons_SettingsButton_m7202ADBF41C4D61765CCB4597D45B4A2C9A85622 (Buttons_t1B1459E6D0D4AC3927CAC76C58780A554E0CD473* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SceneManager_tA0EF56A88ACA4A15731AF7FDC10A869FA4C698FA_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		// SceneManager.LoadScene(1);
		il2cpp_codegen_runtime_class_init_inline(SceneManager_tA0EF56A88ACA4A15731AF7FDC10A869FA4C698FA_il2cpp_TypeInfo_var);
		SceneManager_LoadScene_m0957E62F2A0A0243C79394E5B74E8EFA86BE5ED1(1, NULL);
		// }
		return;
	}
}
// System.Void Buttons::QuitButton()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Buttons_QuitButton_m0409FF278D831A25DD3C336F3974DE5229978637 (Buttons_t1B1459E6D0D4AC3927CAC76C58780A554E0CD473* __this, const RuntimeMethod* method) 
{
	{
		// Application.Quit();
		Application_Quit_mE304382DB9A6455C2A474C8F364C7387F37E9281(NULL);
		// }
		return;
	}
}
// System.Void Buttons::BackButton()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Buttons_BackButton_mC905FBA7F0011DB41F9F1BAE21BD7F082CCBA594 (Buttons_t1B1459E6D0D4AC3927CAC76C58780A554E0CD473* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SceneManager_tA0EF56A88ACA4A15731AF7FDC10A869FA4C698FA_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		// SceneManager.LoadScene(0);
		il2cpp_codegen_runtime_class_init_inline(SceneManager_tA0EF56A88ACA4A15731AF7FDC10A869FA4C698FA_il2cpp_TypeInfo_var);
		SceneManager_LoadScene_m0957E62F2A0A0243C79394E5B74E8EFA86BE5ED1(0, NULL);
		// }
		return;
	}
}
// System.Void Buttons::RestartButton()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Buttons_RestartButton_mDD400C01699F55A3E03D73DAD550BD8BD4CA8EF4 (Buttons_t1B1459E6D0D4AC3927CAC76C58780A554E0CD473* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SceneManager_tA0EF56A88ACA4A15731AF7FDC10A869FA4C698FA_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	Scene_tA1DC762B79745EB5140F054C884855B922318356 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		// SceneManager.LoadScene(SceneManager.GetActiveScene().name);
		il2cpp_codegen_runtime_class_init_inline(SceneManager_tA0EF56A88ACA4A15731AF7FDC10A869FA4C698FA_il2cpp_TypeInfo_var);
		Scene_tA1DC762B79745EB5140F054C884855B922318356 L_0;
		L_0 = SceneManager_GetActiveScene_m0B320EC4302F51A71495D1CCD1A0FF9C2ED1FDC8(NULL);
		V_0 = L_0;
		String_t* L_1;
		L_1 = Scene_get_name_m3C818DFA663E159274DAD823B780C7616C5E2A8C((&V_0), NULL);
		SceneManager_LoadScene_mBB3DBC1601A21F8F4E8A5D68FED30EA9412F218E(L_1, NULL);
		// }
		return;
	}
}
// System.Void Buttons::NextLevelButton()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Buttons_NextLevelButton_m17872355640EFF387F19A11C21F5BFFDBF397D3B (Buttons_t1B1459E6D0D4AC3927CAC76C58780A554E0CD473* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SceneManager_tA0EF56A88ACA4A15731AF7FDC10A869FA4C698FA_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	Scene_tA1DC762B79745EB5140F054C884855B922318356 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		// SceneManager.LoadScene(SceneManager.GetActiveScene().buildIndex + 1);
		il2cpp_codegen_runtime_class_init_inline(SceneManager_tA0EF56A88ACA4A15731AF7FDC10A869FA4C698FA_il2cpp_TypeInfo_var);
		Scene_tA1DC762B79745EB5140F054C884855B922318356 L_0;
		L_0 = SceneManager_GetActiveScene_m0B320EC4302F51A71495D1CCD1A0FF9C2ED1FDC8(NULL);
		V_0 = L_0;
		int32_t L_1;
		L_1 = Scene_get_buildIndex_m82B6E0C96C85C952B7A2D794DB73CDA99AA9A57E((&V_0), NULL);
		SceneManager_LoadScene_m0957E62F2A0A0243C79394E5B74E8EFA86BE5ED1(((int32_t)il2cpp_codegen_add(L_1, 1)), NULL);
		// }
		return;
	}
}
// System.Void Buttons::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Buttons__ctor_m3217EFBF53FE9D652EF123BDA4A06F98E196441D (Buttons_t1B1459E6D0D4AC3927CAC76C58780A554E0CD473* __this, const RuntimeMethod* method) 
{
	{
		MonoBehaviour__ctor_m592DB0105CA0BC97AA1C5F4AD27B12D68A3B7C1E(__this, NULL);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void Dialog::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Dialog__ctor_mC38681E1CD023219DD6704B0C1A74B8F9778E821 (Dialog_t1A3474C8E604C61E022BDF82747C68A6C1E11972* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void DialogManager::Start()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void DialogManager_Start_m8744EB84F3CA65D1A2C8D3F11506015B4324CC6A (DialogManager_t6D984B69C559D3E0A330C2C1A2F6B3E982DD78C2* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Queue_1__ctor_mDDCE4EE6A52F7D218F7DD54BDA1F1649606C70AE_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		// sentences = new Queue<string>();
		Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31* L_0 = (Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31*)il2cpp_codegen_object_new(Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		Queue_1__ctor_mDDCE4EE6A52F7D218F7DD54BDA1F1649606C70AE(L_0, Queue_1__ctor_mDDCE4EE6A52F7D218F7DD54BDA1F1649606C70AE_RuntimeMethod_var);
		__this->___sentences_8 = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___sentences_8), (void*)L_0);
		// }
		return;
	}
}
// System.Void DialogManager::StartDialogue(Dialog)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void DialogManager_StartDialogue_m5873826E45C3A54E0B55FB971D4908BE2C7DC959 (DialogManager_t6D984B69C559D3E0A330C2C1A2F6B3E982DD78C2* __this, Dialog_t1A3474C8E604C61E022BDF82747C68A6C1E11972* ___0_dialog, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Queue_1_Clear_m2940241A954390D7F98892868E94AB370C13EF25_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Queue_1_Enqueue_mE91EF674187E035F117B16FDF3B5F0815BD67832_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralAF21751F694B4474071AE18EF40CB53B9C1F8464);
		s_Il2CppMethodInitialized = true;
	}
	StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248* V_0 = NULL;
	int32_t V_1 = 0;
	String_t* V_2 = NULL;
	{
		// animator.SetBool("IsOpen", true);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_0 = __this->___animator_7;
		NullCheck(L_0);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_0, _stringLiteralAF21751F694B4474071AE18EF40CB53B9C1F8464, (bool)1, NULL);
		// nameText.text = dialog.name;
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_1 = __this->___nameText_4;
		Dialog_t1A3474C8E604C61E022BDF82747C68A6C1E11972* L_2 = ___0_dialog;
		NullCheck(L_2);
		String_t* L_3 = L_2->___name_0;
		NullCheck(L_1);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_1, L_3);
		// sentences.Clear();
		Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31* L_4 = __this->___sentences_8;
		NullCheck(L_4);
		Queue_1_Clear_m2940241A954390D7F98892868E94AB370C13EF25(L_4, Queue_1_Clear_m2940241A954390D7F98892868E94AB370C13EF25_RuntimeMethod_var);
		// foreach(string sentence in dialog.sentences)
		Dialog_t1A3474C8E604C61E022BDF82747C68A6C1E11972* L_5 = ___0_dialog;
		NullCheck(L_5);
		StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248* L_6 = L_5->___sentences_1;
		V_0 = L_6;
		V_1 = 0;
		goto IL_0054;
	}

IL_003d:
	{
		// foreach(string sentence in dialog.sentences)
		StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248* L_7 = V_0;
		int32_t L_8 = V_1;
		NullCheck(L_7);
		int32_t L_9 = L_8;
		String_t* L_10 = (L_7)->GetAt(static_cast<il2cpp_array_size_t>(L_9));
		V_2 = L_10;
		// sentences.Enqueue(sentence);
		Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31* L_11 = __this->___sentences_8;
		String_t* L_12 = V_2;
		NullCheck(L_11);
		Queue_1_Enqueue_mE91EF674187E035F117B16FDF3B5F0815BD67832(L_11, L_12, Queue_1_Enqueue_mE91EF674187E035F117B16FDF3B5F0815BD67832_RuntimeMethod_var);
		int32_t L_13 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add(L_13, 1));
	}

IL_0054:
	{
		// foreach(string sentence in dialog.sentences)
		int32_t L_14 = V_1;
		StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248* L_15 = V_0;
		NullCheck(L_15);
		if ((((int32_t)L_14) < ((int32_t)((int32_t)(((RuntimeArray*)L_15)->max_length)))))
		{
			goto IL_003d;
		}
	}
	{
		// DisplayNextSentence();
		DialogManager_DisplayNextSentence_m70AE509AE36DF80305197257C3D750809BDCC599(__this, NULL);
		// }
		return;
	}
}
// System.Void DialogManager::DisplayNextSentence()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void DialogManager_DisplayNextSentence_m70AE509AE36DF80305197257C3D750809BDCC599 (DialogManager_t6D984B69C559D3E0A330C2C1A2F6B3E982DD78C2* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Queue_1_Dequeue_mD1CC66D4AA0E4AA615FBD01B897BCB42EE89E9DB_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Queue_1_get_Count_m4764E86DDE9F43FD517EF8675D1240B9B4A41B5D_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	String_t* V_0 = NULL;
	bool V_1 = false;
	{
		// if (sentences.Count == 0)
		Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31* L_0 = __this->___sentences_8;
		NullCheck(L_0);
		int32_t L_1;
		L_1 = Queue_1_get_Count_m4764E86DDE9F43FD517EF8675D1240B9B4A41B5D_inline(L_0, Queue_1_get_Count_m4764E86DDE9F43FD517EF8675D1240B9B4A41B5D_RuntimeMethod_var);
		V_1 = (bool)((((int32_t)L_1) == ((int32_t)0))? 1 : 0);
		bool L_2 = V_1;
		if (!L_2)
		{
			goto IL_001d;
		}
	}
	{
		// EndDialogue();
		DialogManager_EndDialogue_m346A0CE2730BEB6240DF89415BF90F9C295C4F5C(__this, NULL);
		// return;
		goto IL_003e;
	}

IL_001d:
	{
		// string sentence=sentences.Dequeue();
		Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31* L_3 = __this->___sentences_8;
		NullCheck(L_3);
		String_t* L_4;
		L_4 = Queue_1_Dequeue_mD1CC66D4AA0E4AA615FBD01B897BCB42EE89E9DB(L_3, Queue_1_Dequeue_mD1CC66D4AA0E4AA615FBD01B897BCB42EE89E9DB_RuntimeMethod_var);
		V_0 = L_4;
		// StopAllCoroutines();
		MonoBehaviour_StopAllCoroutines_m872033451D42013A99867D09337490017E9ED318(__this, NULL);
		// StartCoroutine(TypeSentence(sentence));
		String_t* L_5 = V_0;
		RuntimeObject* L_6;
		L_6 = DialogManager_TypeSentence_mF91F0B81FD1880573A0304513147732947B12CC6(__this, L_5, NULL);
		Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B* L_7;
		L_7 = MonoBehaviour_StartCoroutine_m4CAFF732AA28CD3BDC5363B44A863575530EC812(__this, L_6, NULL);
	}

IL_003e:
	{
		// }
		return;
	}
}
// System.Collections.IEnumerator DialogManager::TypeSentence(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* DialogManager_TypeSentence_mF91F0B81FD1880573A0304513147732947B12CC6 (DialogManager_t6D984B69C559D3E0A330C2C1A2F6B3E982DD78C2* __this, String_t* ___0_sentence, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CTypeSentenceU3Ed__8_tB62C81CE9C616C4F278C43F92E041ED4AE35D408_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		U3CTypeSentenceU3Ed__8_tB62C81CE9C616C4F278C43F92E041ED4AE35D408* L_0 = (U3CTypeSentenceU3Ed__8_tB62C81CE9C616C4F278C43F92E041ED4AE35D408*)il2cpp_codegen_object_new(U3CTypeSentenceU3Ed__8_tB62C81CE9C616C4F278C43F92E041ED4AE35D408_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3CTypeSentenceU3Ed__8__ctor_m879DFDFA7C15268057B0F5065DB7B45D1C05366C(L_0, 0, NULL);
		U3CTypeSentenceU3Ed__8_tB62C81CE9C616C4F278C43F92E041ED4AE35D408* L_1 = L_0;
		NullCheck(L_1);
		L_1->___U3CU3E4__this_3 = __this;
		Il2CppCodeGenWriteBarrier((void**)(&L_1->___U3CU3E4__this_3), (void*)__this);
		U3CTypeSentenceU3Ed__8_tB62C81CE9C616C4F278C43F92E041ED4AE35D408* L_2 = L_1;
		String_t* L_3 = ___0_sentence;
		NullCheck(L_2);
		L_2->___sentence_2 = L_3;
		Il2CppCodeGenWriteBarrier((void**)(&L_2->___sentence_2), (void*)L_3);
		return L_2;
	}
}
// System.Void DialogManager::EndDialogue()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void DialogManager_EndDialogue_m346A0CE2730BEB6240DF89415BF90F9C295C4F5C (DialogManager_t6D984B69C559D3E0A330C2C1A2F6B3E982DD78C2* __this, const RuntimeMethod* method) 
{
	{
		// continueButton.gameObject.SetActive(false);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_0 = __this->___continueButton_6;
		NullCheck(L_0);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_1;
		L_1 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_0, NULL);
		NullCheck(L_1);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_1, (bool)0, NULL);
		// }
		return;
	}
}
// System.Void DialogManager::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void DialogManager__ctor_m0E030665E9FBD5696CB6B5EBD2BA1FA3F0676D8E (DialogManager_t6D984B69C559D3E0A330C2C1A2F6B3E982DD78C2* __this, const RuntimeMethod* method) 
{
	{
		MonoBehaviour__ctor_m592DB0105CA0BC97AA1C5F4AD27B12D68A3B7C1E(__this, NULL);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void DialogManager/<TypeSentence>d__8::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CTypeSentenceU3Ed__8__ctor_m879DFDFA7C15268057B0F5065DB7B45D1C05366C (U3CTypeSentenceU3Ed__8_tB62C81CE9C616C4F278C43F92E041ED4AE35D408* __this, int32_t ___0_U3CU3E1__state, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		int32_t L_0 = ___0_U3CU3E1__state;
		__this->___U3CU3E1__state_0 = L_0;
		return;
	}
}
// System.Void DialogManager/<TypeSentence>d__8::System.IDisposable.Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CTypeSentenceU3Ed__8_System_IDisposable_Dispose_m97A7C4E2506B818EAE95BC458A315663C420F2DC (U3CTypeSentenceU3Ed__8_tB62C81CE9C616C4F278C43F92E041ED4AE35D408* __this, const RuntimeMethod* method) 
{
	{
		return;
	}
}
// System.Boolean DialogManager/<TypeSentence>d__8::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CTypeSentenceU3Ed__8_MoveNext_m9D329F02C9769FCF20DEAC95B1B95D62C8FBEE87 (U3CTypeSentenceU3Ed__8_tB62C81CE9C616C4F278C43F92E041ED4AE35D408* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Char_t521A6F19B456D956AF452D926C32709DC03D6B17_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralDA39A3EE5E6B4B0D3255BFEF95601890AFD80709);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	{
		int32_t L_0 = __this->___U3CU3E1__state_0;
		V_0 = L_0;
		int32_t L_1 = V_0;
		if (!L_1)
		{
			goto IL_0012;
		}
	}
	{
		goto IL_000c;
	}

IL_000c:
	{
		int32_t L_2 = V_0;
		if ((((int32_t)L_2) == ((int32_t)1)))
		{
			goto IL_0014;
		}
	}
	{
		goto IL_0019;
	}

IL_0012:
	{
		goto IL_001b;
	}

IL_0014:
	{
		goto IL_009f;
	}

IL_0019:
	{
		return (bool)0;
	}

IL_001b:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// dialogueText.text = "";
		DialogManager_t6D984B69C559D3E0A330C2C1A2F6B3E982DD78C2* L_3 = __this->___U3CU3E4__this_3;
		NullCheck(L_3);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_4 = L_3->___dialogueText_5;
		NullCheck(L_4);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_4, _stringLiteralDA39A3EE5E6B4B0D3255BFEF95601890AFD80709);
		// foreach(char letter in sentence.ToCharArray())
		String_t* L_5 = __this->___sentence_2;
		NullCheck(L_5);
		CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB* L_6;
		L_6 = String_ToCharArray_m0699A92AA3E744229EF29CB9D943C47DF4FE5B46(L_5, NULL);
		__this->___U3CU3Es__1_4 = L_6;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3Es__1_4), (void*)L_6);
		__this->___U3CU3Es__2_5 = 0;
		goto IL_00b5;
	}

IL_0054:
	{
		// foreach(char letter in sentence.ToCharArray())
		CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB* L_7 = __this->___U3CU3Es__1_4;
		int32_t L_8 = __this->___U3CU3Es__2_5;
		NullCheck(L_7);
		int32_t L_9 = L_8;
		uint16_t L_10 = (uint16_t)(L_7)->GetAt(static_cast<il2cpp_array_size_t>(L_9));
		__this->___U3CletterU3E5__3_6 = L_10;
		// dialogueText.text += letter;
		DialogManager_t6D984B69C559D3E0A330C2C1A2F6B3E982DD78C2* L_11 = __this->___U3CU3E4__this_3;
		NullCheck(L_11);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_12 = L_11->___dialogueText_5;
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_13 = L_12;
		NullCheck(L_13);
		String_t* L_14;
		L_14 = VirtualFuncInvoker0< String_t* >::Invoke(65 /* System.String TMPro.TMP_Text::get_text() */, L_13);
		Il2CppChar* L_15 = (Il2CppChar*)(&__this->___U3CletterU3E5__3_6);
		il2cpp_codegen_runtime_class_init_inline(Char_t521A6F19B456D956AF452D926C32709DC03D6B17_il2cpp_TypeInfo_var);
		String_t* L_16;
		L_16 = Char_ToString_m2A308731F9577C06AF3C0901234E2EAC8327410C(L_15, NULL);
		String_t* L_17;
		L_17 = String_Concat_m9E3155FB84015C823606188F53B47CB44C444991(L_14, L_16, NULL);
		NullCheck(L_13);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_13, L_17);
		// yield return null;
		__this->___U3CU3E2__current_1 = NULL;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)NULL);
		__this->___U3CU3E1__state_0 = 1;
		return (bool)1;
	}

IL_009f:
	{
		__this->___U3CU3E1__state_0 = (-1);
		int32_t L_18 = __this->___U3CU3Es__2_5;
		__this->___U3CU3Es__2_5 = ((int32_t)il2cpp_codegen_add(L_18, 1));
	}

IL_00b5:
	{
		// foreach(char letter in sentence.ToCharArray())
		int32_t L_19 = __this->___U3CU3Es__2_5;
		CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB* L_20 = __this->___U3CU3Es__1_4;
		NullCheck(L_20);
		if ((((int32_t)L_19) < ((int32_t)((int32_t)(((RuntimeArray*)L_20)->max_length)))))
		{
			goto IL_0054;
		}
	}
	{
		__this->___U3CU3Es__1_4 = (CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB*)NULL;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3Es__1_4), (void*)(CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB*)NULL);
		// }
		return (bool)0;
	}
}
// System.Object DialogManager/<TypeSentence>d__8::System.Collections.Generic.IEnumerator<System.Object>.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CTypeSentenceU3Ed__8_System_Collections_Generic_IEnumeratorU3CSystem_ObjectU3E_get_Current_mDC61AD07A7BF3DDE54691F7D8D4416ED4812A9F1 (U3CTypeSentenceU3Ed__8_tB62C81CE9C616C4F278C43F92E041ED4AE35D408* __this, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = __this->___U3CU3E2__current_1;
		return L_0;
	}
}
// System.Void DialogManager/<TypeSentence>d__8::System.Collections.IEnumerator.Reset()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CTypeSentenceU3Ed__8_System_Collections_IEnumerator_Reset_m8911D457B5AAC49443AE0D752B54545F6993A073 (U3CTypeSentenceU3Ed__8_tB62C81CE9C616C4F278C43F92E041ED4AE35D408* __this, const RuntimeMethod* method) 
{
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&U3CTypeSentenceU3Ed__8_System_Collections_IEnumerator_Reset_m8911D457B5AAC49443AE0D752B54545F6993A073_RuntimeMethod_var)));
	}
}
// System.Object DialogManager/<TypeSentence>d__8::System.Collections.IEnumerator.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CTypeSentenceU3Ed__8_System_Collections_IEnumerator_get_Current_m80D93F7C2F3DE1D2A3D19E67E36CCEDCBBAE5D00 (U3CTypeSentenceU3Ed__8_tB62C81CE9C616C4F278C43F92E041ED4AE35D408* __this, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = __this->___U3CU3E2__current_1;
		return L_0;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void DialogTrigger::TriggerDialog()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void DialogTrigger_TriggerDialog_m7AC16FF5C0F11E8AE0BF1DA63C6A3858DBCD7683 (DialogTrigger_t79B873E05B1A52CE61BB0935A3F6E9DDC7E377A6* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_FindObjectOfType_TisDialogManager_t6D984B69C559D3E0A330C2C1A2F6B3E982DD78C2_mCBDAB672FB30D01A2D8AA1349250BB2C5C051FA3_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		// FindObjectOfType<DialogManager>().StartDialogue(dialog);
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		DialogManager_t6D984B69C559D3E0A330C2C1A2F6B3E982DD78C2* L_0;
		L_0 = Object_FindObjectOfType_TisDialogManager_t6D984B69C559D3E0A330C2C1A2F6B3E982DD78C2_mCBDAB672FB30D01A2D8AA1349250BB2C5C051FA3(Object_FindObjectOfType_TisDialogManager_t6D984B69C559D3E0A330C2C1A2F6B3E982DD78C2_mCBDAB672FB30D01A2D8AA1349250BB2C5C051FA3_RuntimeMethod_var);
		Dialog_t1A3474C8E604C61E022BDF82747C68A6C1E11972* L_1 = __this->___dialog_4;
		NullCheck(L_0);
		DialogManager_StartDialogue_m5873826E45C3A54E0B55FB971D4908BE2C7DC959(L_0, L_1, NULL);
		// }
		return;
	}
}
// System.Void DialogTrigger::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void DialogTrigger__ctor_mB7F95017FFEAE20664B1B613F988B84EC2A8F53D (DialogTrigger_t79B873E05B1A52CE61BB0935A3F6E9DDC7E377A6* __this, const RuntimeMethod* method) 
{
	{
		MonoBehaviour__ctor_m592DB0105CA0BC97AA1C5F4AD27B12D68A3B7C1E(__this, NULL);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void HUDBillboard::Start()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void HUDBillboard_Start_m2A6C08E404A4270B6C063A56B308C901C09AAD3A (HUDBillboard_t7DB440E4182BD38838A451FC15147A2B5B4F1DF1* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	bool V_0 = false;
	int32_t G_B3_0 = 0;
	{
		// if (cameraTransform == null && Camera.main != null)
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_0 = __this->___cameraTransform_4;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_1;
		L_1 = Object_op_Equality_mB6120F782D83091EF56A198FCEBCF066DB4A9605(L_0, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		if (!L_1)
		{
			goto IL_001c;
		}
	}
	{
		Camera_tA92CC927D7439999BC82DBEDC0AA45B470F9E184* L_2;
		L_2 = Camera_get_main_m52C992F18E05355ABB9EEB64A4BF2215E12762DF(NULL);
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_3;
		L_3 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_2, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		G_B3_0 = ((int32_t)(L_3));
		goto IL_001d;
	}

IL_001c:
	{
		G_B3_0 = 0;
	}

IL_001d:
	{
		V_0 = (bool)G_B3_0;
		bool L_4 = V_0;
		if (!L_4)
		{
			goto IL_0031;
		}
	}
	{
		// cameraTransform = Camera.main.transform;
		Camera_tA92CC927D7439999BC82DBEDC0AA45B470F9E184* L_5;
		L_5 = Camera_get_main_m52C992F18E05355ABB9EEB64A4BF2215E12762DF(NULL);
		NullCheck(L_5);
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_6;
		L_6 = Component_get_transform_m2919A1D81931E6932C7F06D4C2F0AB8DDA9A5371(L_5, NULL);
		__this->___cameraTransform_4 = L_6;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___cameraTransform_4), (void*)L_6);
	}

IL_0031:
	{
		// }
		return;
	}
}
// System.Void HUDBillboard::LateUpdate()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void HUDBillboard_LateUpdate_m858EE22649C0F7E0DA57DD2A6CFFA98420F65C54 (HUDBillboard_t7DB440E4182BD38838A451FC15147A2B5B4F1DF1* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	bool V_0 = false;
	{
		// if (cameraTransform == null) return;
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_0 = __this->___cameraTransform_4;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_1;
		L_1 = Object_op_Equality_mB6120F782D83091EF56A198FCEBCF066DB4A9605(L_0, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_0 = L_1;
		bool L_2 = V_0;
		if (!L_2)
		{
			goto IL_0013;
		}
	}
	{
		// if (cameraTransform == null) return;
		goto IL_0061;
	}

IL_0013:
	{
		// transform.position = transform.parent.TransformPoint(offset);
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_3;
		L_3 = Component_get_transform_m2919A1D81931E6932C7F06D4C2F0AB8DDA9A5371(__this, NULL);
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_4;
		L_4 = Component_get_transform_m2919A1D81931E6932C7F06D4C2F0AB8DDA9A5371(__this, NULL);
		NullCheck(L_4);
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_5;
		L_5 = Transform_get_parent_m65354E28A4C94EC00EBCF03532F7B0718380791E(L_4, NULL);
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_6 = __this->___offset_5;
		NullCheck(L_5);
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_7;
		L_7 = Transform_TransformPoint_m05BFF013DB830D7BFE44A007703694AE1062EE44(L_5, L_6, NULL);
		NullCheck(L_3);
		Transform_set_position_mA1A817124BB41B685043DED2A9BA48CDF37C4156(L_3, L_7, NULL);
		// transform.rotation = Quaternion.LookRotation(transform.position - cameraTransform.position);
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_8;
		L_8 = Component_get_transform_m2919A1D81931E6932C7F06D4C2F0AB8DDA9A5371(__this, NULL);
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_9;
		L_9 = Component_get_transform_m2919A1D81931E6932C7F06D4C2F0AB8DDA9A5371(__this, NULL);
		NullCheck(L_9);
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_10;
		L_10 = Transform_get_position_m69CD5FA214FDAE7BB701552943674846C220FDE1(L_9, NULL);
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_11 = __this->___cameraTransform_4;
		NullCheck(L_11);
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_12;
		L_12 = Transform_get_position_m69CD5FA214FDAE7BB701552943674846C220FDE1(L_11, NULL);
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_13;
		L_13 = Vector3_op_Subtraction_mE42023FF80067CB44A1D4A27EB7CF2B24CABB828_inline(L_10, L_12, NULL);
		Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974 L_14;
		L_14 = Quaternion_LookRotation_mDB2CCA75B8E1AB98104F2A6E1A1EA57D0D1298D7(L_13, NULL);
		NullCheck(L_8);
		Transform_set_rotation_m61340DE74726CF0F9946743A727C4D444397331D(L_8, L_14, NULL);
	}

IL_0061:
	{
		// }
		return;
	}
}
// System.Void HUDBillboard::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void HUDBillboard__ctor_mD956E4311E427D14D750A63A0CC06A4A0798239C (HUDBillboard_t7DB440E4182BD38838A451FC15147A2B5B4F1DF1* __this, const RuntimeMethod* method) 
{
	{
		// public Vector3 offset = new Vector3(0f, 1.8f, 0f); // ???????? ??? ??????? ? ????????? ????????
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_0;
		memset((&L_0), 0, sizeof(L_0));
		Vector3__ctor_m376936E6B999EF1ECBE57D990A386303E2283DE0_inline((&L_0), (0.0f), (1.79999995f), (0.0f), /*hidden argument*/NULL);
		__this->___offset_5 = L_0;
		MonoBehaviour__ctor_m592DB0105CA0BC97AA1C5F4AD27B12D68A3B7C1E(__this, NULL);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void MarkerInteraction::Start()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void MarkerInteraction_Start_mF6AA647B36EE798380824A34CD6DAC102F03E9E1 (MarkerInteraction_t849F403E88E1624E8DD39A8B107E240987C591D2* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Debug_t8394C7EEAECA3689C2C9B9DE9C7166D73596276F_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_FindObjectOfType_TisBattleSystem_tEF96B3044F130CEE6E59A520249EA106B0BD25B0_mC9B0CA53D9FB1403CEFC6BA3141A34C53DCF5153_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralE7128B4EAB023BCAAC9ABDEBC5381F9D93972F45);
		s_Il2CppMethodInitialized = true;
	}
	bool V_0 = false;
	bool V_1 = false;
	{
		// if (battleSystem == null)
		BattleSystemBase_tBAC5B74DAF035DDE8DCEDF28A5D0D1B2A23D2E08* L_0 = __this->___battleSystem_4;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_1;
		L_1 = Object_op_Equality_mB6120F782D83091EF56A198FCEBCF066DB4A9605(L_0, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_0 = L_1;
		bool L_2 = V_0;
		if (!L_2)
		{
			goto IL_0039;
		}
	}
	{
		// battleSystem = FindObjectOfType<BattleSystem>();
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		BattleSystem_tEF96B3044F130CEE6E59A520249EA106B0BD25B0* L_3;
		L_3 = Object_FindObjectOfType_TisBattleSystem_tEF96B3044F130CEE6E59A520249EA106B0BD25B0_mC9B0CA53D9FB1403CEFC6BA3141A34C53DCF5153(Object_FindObjectOfType_TisBattleSystem_tEF96B3044F130CEE6E59A520249EA106B0BD25B0_mC9B0CA53D9FB1403CEFC6BA3141A34C53DCF5153_RuntimeMethod_var);
		__this->___battleSystem_4 = L_3;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___battleSystem_4), (void*)L_3);
		// if (battleSystem == null)
		BattleSystemBase_tBAC5B74DAF035DDE8DCEDF28A5D0D1B2A23D2E08* L_4 = __this->___battleSystem_4;
		bool L_5;
		L_5 = Object_op_Equality_mB6120F782D83091EF56A198FCEBCF066DB4A9605(L_4, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_1 = L_5;
		bool L_6 = V_1;
		if (!L_6)
		{
			goto IL_0038;
		}
	}
	{
		// Debug.LogWarning("MarkerInteraction: BattleSystem ?? ?????? ? ?????.");
		il2cpp_codegen_runtime_class_init_inline(Debug_t8394C7EEAECA3689C2C9B9DE9C7166D73596276F_il2cpp_TypeInfo_var);
		Debug_LogWarning_m33EF1B897E0C7C6FF538989610BFAFFEF4628CA9(_stringLiteralE7128B4EAB023BCAAC9ABDEBC5381F9D93972F45, NULL);
	}

IL_0038:
	{
	}

IL_0039:
	{
		// }
		return;
	}
}
// System.Void MarkerInteraction::Update()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void MarkerInteraction_Update_m12923FF123BD05E6252F74B1354F5CC488D8309B (MarkerInteraction_t849F403E88E1624E8DD39A8B107E240987C591D2* __this, const RuntimeMethod* method) 
{
	bool V_0 = false;
	Touch_t03E51455ED508492B3F278903A0114FA0E87B417 V_1;
	memset((&V_1), 0, sizeof(V_1));
	bool V_2 = false;
	{
		// if (Input.touchCount > 0)
		int32_t L_0;
		L_0 = Input_get_touchCount_m057388BFC67A0F4CA53764B1022867ED81D01E39(NULL);
		V_0 = (bool)((((int32_t)L_0) > ((int32_t)0))? 1 : 0);
		bool L_1 = V_0;
		if (!L_1)
		{
			goto IL_0032;
		}
	}
	{
		// var t = Input.GetTouch(0);
		Touch_t03E51455ED508492B3F278903A0114FA0E87B417 L_2;
		L_2 = Input_GetTouch_m75D99FE801A94279874FA8DC6B6ADAD35F5123B1(0, NULL);
		V_1 = L_2;
		// if (t.phase == TouchPhase.Began)
		int32_t L_3;
		L_3 = Touch_get_phase_mB82409FB2BE1C32ABDBA6A72E52A099D28AB70B0((&V_1), NULL);
		V_2 = (bool)((((int32_t)L_3) == ((int32_t)0))? 1 : 0);
		bool L_4 = V_2;
		if (!L_4)
		{
			goto IL_0031;
		}
	}
	{
		// HandlePointer(t.position);
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_5;
		L_5 = Touch_get_position_m41B9EB0F3F3E1BE98CEB388253A9E31979CB964A((&V_1), NULL);
		MarkerInteraction_HandlePointer_mB5F55A3A46396F1B6AB567A84001402B8126B4DE(__this, L_5, NULL);
	}

IL_0031:
	{
	}

IL_0032:
	{
		// }
		return;
	}
}
// System.Void MarkerInteraction::HandlePointer(UnityEngine.Vector2)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void MarkerInteraction_HandlePointer_mB5F55A3A46396F1B6AB567A84001402B8126B4DE (MarkerInteraction_t849F403E88E1624E8DD39A8B107E240987C591D2* __this, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___0_screenPos, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Array_Sort_TisRaycastHit_t6F30BD0B38B56401CA833A1B87BD74F2ACD2F2B5_mFD3F5417D4D2204CE375C95CC2288AB4F5B8E673_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Comparison_1_t5A3269D71CFF48B1462FED00091AE93BBABC91E7_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Component_GetComponentInChildren_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_mEC365D5E42F67E647285E4DE9CEF229AD7D99D6D_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Component_GetComponentInParent_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_m8330E0FA14398E9D8FC8C7D2FAE0946FB87C406A_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Debug_t8394C7EEAECA3689C2C9B9DE9C7166D73596276F_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CU3Ec_U3CHandlePointerU3Eb__5_0_m58CF301012FA197E03A3F1D93ECCD5E09B3F59D3_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CU3Ec_t5401E5CCEBA4CFC4CE14CF49AF0F5DE92E1A55C2_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral0EC5C3A62CA6AA6C1E958932D4997DBE53A37974);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral978987EEC92E234563CF989F17D2DFEEFFF2CACB);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralAFCF4E6FEBA2F749C581BAE3F863B6B9479BD9E2);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralB3F14BF976EFD974E34846B742502C802FABAE9D);
		s_Il2CppMethodInitialized = true;
	}
	Camera_tA92CC927D7439999BC82DBEDC0AA45B470F9E184* V_0 = NULL;
	Ray_t2B1742D7958DC05BDC3EFC7461D3593E1430DC00 V_1;
	memset((&V_1), 0, sizeof(V_1));
	RaycastHitU5BU5D_t008B8309DE422FE7567068D743D68054D5EBF1A8* V_2 = NULL;
	bool V_3 = false;
	bool V_4 = false;
	RaycastHitU5BU5D_t008B8309DE422FE7567068D743D68054D5EBF1A8* V_5 = NULL;
	int32_t V_6 = 0;
	RaycastHit_t6F30BD0B38B56401CA833A1B87BD74F2ACD2F2B5 V_7;
	memset((&V_7), 0, sizeof(V_7));
	Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* V_8 = NULL;
	bool V_9 = false;
	bool V_10 = false;
	bool V_11 = false;
	int32_t G_B5_0 = 0;
	Comparison_1_t5A3269D71CFF48B1462FED00091AE93BBABC91E7* G_B9_0 = NULL;
	RaycastHitU5BU5D_t008B8309DE422FE7567068D743D68054D5EBF1A8* G_B9_1 = NULL;
	Comparison_1_t5A3269D71CFF48B1462FED00091AE93BBABC91E7* G_B8_0 = NULL;
	RaycastHitU5BU5D_t008B8309DE422FE7567068D743D68054D5EBF1A8* G_B8_1 = NULL;
	{
		// var cam = Camera.main;
		Camera_tA92CC927D7439999BC82DBEDC0AA45B470F9E184* L_0;
		L_0 = Camera_get_main_m52C992F18E05355ABB9EEB64A4BF2215E12762DF(NULL);
		V_0 = L_0;
		// if (cam == null)
		Camera_tA92CC927D7439999BC82DBEDC0AA45B470F9E184* L_1 = V_0;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_2;
		L_2 = Object_op_Equality_mB6120F782D83091EF56A198FCEBCF066DB4A9605(L_1, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_3 = L_2;
		bool L_3 = V_3;
		if (!L_3)
		{
			goto IL_0023;
		}
	}
	{
		// Debug.LogWarning("MarkerInteraction: Camera.main == null. ?????? AR-?????? ????? MainCamera.");
		il2cpp_codegen_runtime_class_init_inline(Debug_t8394C7EEAECA3689C2C9B9DE9C7166D73596276F_il2cpp_TypeInfo_var);
		Debug_LogWarning_m33EF1B897E0C7C6FF538989610BFAFFEF4628CA9(_stringLiteral0EC5C3A62CA6AA6C1E958932D4997DBE53A37974, NULL);
		// return;
		goto IL_0173;
	}

IL_0023:
	{
		// Ray ray = cam.ScreenPointToRay(screenPos);
		Camera_tA92CC927D7439999BC82DBEDC0AA45B470F9E184* L_4 = V_0;
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_5 = ___0_screenPos;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_6;
		L_6 = Vector2_op_Implicit_m6D9CABB2C791A192867D7A4559D132BE86DD3EB7_inline(L_5, NULL);
		NullCheck(L_4);
		Ray_t2B1742D7958DC05BDC3EFC7461D3593E1430DC00 L_7;
		L_7 = Camera_ScreenPointToRay_m2887B9A49880B7AB670C57D66B67D6A6689FE315(L_4, L_6, NULL);
		V_1 = L_7;
		// Debug.DrawRay(ray.origin, ray.direction * 2f, Color.cyan, 1f);
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_8;
		L_8 = Ray_get_origin_m97604A8F180316A410DCD77B7D74D04522FA1BA6((&V_1), NULL);
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_9;
		L_9 = Ray_get_direction_m21C2D22D3BD4A683BD4DC191AB22DD05F5EC2086((&V_1), NULL);
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_10;
		L_10 = Vector3_op_Multiply_m87BA7C578F96C8E49BB07088DAAC4649F83B0353_inline(L_9, (2.0f), NULL);
		Color_tD001788D726C3A7F1379BEED0260B9591F440C1F L_11;
		L_11 = Color_get_cyan_m182A29E7475C0A98ACC03E1CF5252BAB83F0BA31_inline(NULL);
		il2cpp_codegen_runtime_class_init_inline(Debug_t8394C7EEAECA3689C2C9B9DE9C7166D73596276F_il2cpp_TypeInfo_var);
		Debug_DrawRay_m138E5FEDB690CF8433B7B7B3446B841DEAE76370(L_8, L_10, L_11, (1.0f), NULL);
		// RaycastHit[] hits = Physics.RaycastAll(ray, maxDistance, layerMask);
		Ray_t2B1742D7958DC05BDC3EFC7461D3593E1430DC00 L_12 = V_1;
		float L_13 = __this->___maxDistance_5;
		LayerMask_t97CB6BDADEDC3D6423C7BCFEA7F86DA2EC6241DB L_14 = __this->___layerMask_6;
		int32_t L_15;
		L_15 = LayerMask_op_Implicit_m7F5A5B9D079281AC445ED39DEE1FCFA9D795810D(L_14, NULL);
		RaycastHitU5BU5D_t008B8309DE422FE7567068D743D68054D5EBF1A8* L_16;
		L_16 = Physics_RaycastAll_m4055619E0F7EFA04620EAA0517F8393C4EBCFE87(L_12, L_13, L_15, NULL);
		V_2 = L_16;
		// if (hits == null || hits.Length == 0) return;
		RaycastHitU5BU5D_t008B8309DE422FE7567068D743D68054D5EBF1A8* L_17 = V_2;
		if (!L_17)
		{
			goto IL_007a;
		}
	}
	{
		RaycastHitU5BU5D_t008B8309DE422FE7567068D743D68054D5EBF1A8* L_18 = V_2;
		NullCheck(L_18);
		G_B5_0 = ((((int32_t)(((RuntimeArray*)L_18)->max_length)) == ((int32_t)0))? 1 : 0);
		goto IL_007b;
	}

IL_007a:
	{
		G_B5_0 = 1;
	}

IL_007b:
	{
		V_4 = (bool)G_B5_0;
		bool L_19 = V_4;
		if (!L_19)
		{
			goto IL_0086;
		}
	}
	{
		// if (hits == null || hits.Length == 0) return;
		goto IL_0173;
	}

IL_0086:
	{
		// System.Array.Sort(hits, (a, b) => a.distance.CompareTo(b.distance));
		RaycastHitU5BU5D_t008B8309DE422FE7567068D743D68054D5EBF1A8* L_20 = V_2;
		il2cpp_codegen_runtime_class_init_inline(U3CU3Ec_t5401E5CCEBA4CFC4CE14CF49AF0F5DE92E1A55C2_il2cpp_TypeInfo_var);
		Comparison_1_t5A3269D71CFF48B1462FED00091AE93BBABC91E7* L_21 = ((U3CU3Ec_t5401E5CCEBA4CFC4CE14CF49AF0F5DE92E1A55C2_StaticFields*)il2cpp_codegen_static_fields_for(U3CU3Ec_t5401E5CCEBA4CFC4CE14CF49AF0F5DE92E1A55C2_il2cpp_TypeInfo_var))->___U3CU3E9__5_0_1;
		Comparison_1_t5A3269D71CFF48B1462FED00091AE93BBABC91E7* L_22 = L_21;
		G_B8_0 = L_22;
		G_B8_1 = L_20;
		if (L_22)
		{
			G_B9_0 = L_22;
			G_B9_1 = L_20;
			goto IL_00a6;
		}
	}
	{
		il2cpp_codegen_runtime_class_init_inline(U3CU3Ec_t5401E5CCEBA4CFC4CE14CF49AF0F5DE92E1A55C2_il2cpp_TypeInfo_var);
		U3CU3Ec_t5401E5CCEBA4CFC4CE14CF49AF0F5DE92E1A55C2* L_23 = ((U3CU3Ec_t5401E5CCEBA4CFC4CE14CF49AF0F5DE92E1A55C2_StaticFields*)il2cpp_codegen_static_fields_for(U3CU3Ec_t5401E5CCEBA4CFC4CE14CF49AF0F5DE92E1A55C2_il2cpp_TypeInfo_var))->___U3CU3E9_0;
		Comparison_1_t5A3269D71CFF48B1462FED00091AE93BBABC91E7* L_24 = (Comparison_1_t5A3269D71CFF48B1462FED00091AE93BBABC91E7*)il2cpp_codegen_object_new(Comparison_1_t5A3269D71CFF48B1462FED00091AE93BBABC91E7_il2cpp_TypeInfo_var);
		NullCheck(L_24);
		Comparison_1__ctor_m36EAA21C7F6D0230006DB0A6024580A54685757C(L_24, L_23, (intptr_t)((void*)U3CU3Ec_U3CHandlePointerU3Eb__5_0_m58CF301012FA197E03A3F1D93ECCD5E09B3F59D3_RuntimeMethod_var), NULL);
		Comparison_1_t5A3269D71CFF48B1462FED00091AE93BBABC91E7* L_25 = L_24;
		((U3CU3Ec_t5401E5CCEBA4CFC4CE14CF49AF0F5DE92E1A55C2_StaticFields*)il2cpp_codegen_static_fields_for(U3CU3Ec_t5401E5CCEBA4CFC4CE14CF49AF0F5DE92E1A55C2_il2cpp_TypeInfo_var))->___U3CU3E9__5_0_1 = L_25;
		Il2CppCodeGenWriteBarrier((void**)(&((U3CU3Ec_t5401E5CCEBA4CFC4CE14CF49AF0F5DE92E1A55C2_StaticFields*)il2cpp_codegen_static_fields_for(U3CU3Ec_t5401E5CCEBA4CFC4CE14CF49AF0F5DE92E1A55C2_il2cpp_TypeInfo_var))->___U3CU3E9__5_0_1), (void*)L_25);
		G_B9_0 = L_25;
		G_B9_1 = G_B8_1;
	}

IL_00a6:
	{
		Array_Sort_TisRaycastHit_t6F30BD0B38B56401CA833A1B87BD74F2ACD2F2B5_mFD3F5417D4D2204CE375C95CC2288AB4F5B8E673(G_B9_1, G_B9_0, Array_Sort_TisRaycastHit_t6F30BD0B38B56401CA833A1B87BD74F2ACD2F2B5_mFD3F5417D4D2204CE375C95CC2288AB4F5B8E673_RuntimeMethod_var);
		// foreach (var hit in hits)
		RaycastHitU5BU5D_t008B8309DE422FE7567068D743D68054D5EBF1A8* L_26 = V_2;
		V_5 = L_26;
		V_6 = 0;
		goto IL_0168;
	}

IL_00b8:
	{
		// foreach (var hit in hits)
		RaycastHitU5BU5D_t008B8309DE422FE7567068D743D68054D5EBF1A8* L_27 = V_5;
		int32_t L_28 = V_6;
		NullCheck(L_27);
		int32_t L_29 = L_28;
		RaycastHit_t6F30BD0B38B56401CA833A1B87BD74F2ACD2F2B5 L_30 = (L_27)->GetAt(static_cast<il2cpp_array_size_t>(L_29));
		V_7 = L_30;
		// var unit = hit.collider.GetComponentInParent<Unit>();
		Collider_t1CC3163924FCD6C4CC2E816373A929C1E3D55E76* L_31;
		L_31 = RaycastHit_get_collider_m84B160439BBEAB6D9E94B799F720E25C9E2D444D((&V_7), NULL);
		NullCheck(L_31);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_32;
		L_32 = Component_GetComponentInParent_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_m8330E0FA14398E9D8FC8C7D2FAE0946FB87C406A(L_31, Component_GetComponentInParent_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_m8330E0FA14398E9D8FC8C7D2FAE0946FB87C406A_RuntimeMethod_var);
		V_8 = L_32;
		// if (unit == null)
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_33 = V_8;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_34;
		L_34 = Object_op_Equality_mB6120F782D83091EF56A198FCEBCF066DB4A9605(L_33, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_9 = L_34;
		bool L_35 = V_9;
		if (!L_35)
		{
			goto IL_00ee;
		}
	}
	{
		// unit = hit.collider.GetComponentInChildren<Unit>();
		Collider_t1CC3163924FCD6C4CC2E816373A929C1E3D55E76* L_36;
		L_36 = RaycastHit_get_collider_m84B160439BBEAB6D9E94B799F720E25C9E2D444D((&V_7), NULL);
		NullCheck(L_36);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_37;
		L_37 = Component_GetComponentInChildren_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_mEC365D5E42F67E647285E4DE9CEF229AD7D99D6D(L_36, Component_GetComponentInChildren_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_mEC365D5E42F67E647285E4DE9CEF229AD7D99D6D_RuntimeMethod_var);
		V_8 = L_37;
	}

IL_00ee:
	{
		// if (unit != null)
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_38 = V_8;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_39;
		L_39 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_38, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_10 = L_39;
		bool L_40 = V_10;
		if (!L_40)
		{
			goto IL_0161;
		}
	}
	{
		// Debug.Log($"MarkerInteraction: tapped unit = {unit.unitName} (hit {hit.collider.name})");
		StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248* L_41 = (StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248*)(StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248*)SZArrayNew(StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248_il2cpp_TypeInfo_var, (uint32_t)5);
		StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248* L_42 = L_41;
		NullCheck(L_42);
		ArrayElementTypeCheck (L_42, _stringLiteral978987EEC92E234563CF989F17D2DFEEFFF2CACB);
		(L_42)->SetAt(static_cast<il2cpp_array_size_t>(0), (String_t*)_stringLiteral978987EEC92E234563CF989F17D2DFEEFFF2CACB);
		StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248* L_43 = L_42;
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_44 = V_8;
		NullCheck(L_44);
		String_t* L_45 = L_44->___unitName_4;
		NullCheck(L_43);
		ArrayElementTypeCheck (L_43, L_45);
		(L_43)->SetAt(static_cast<il2cpp_array_size_t>(1), (String_t*)L_45);
		StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248* L_46 = L_43;
		NullCheck(L_46);
		ArrayElementTypeCheck (L_46, _stringLiteralAFCF4E6FEBA2F749C581BAE3F863B6B9479BD9E2);
		(L_46)->SetAt(static_cast<il2cpp_array_size_t>(2), (String_t*)_stringLiteralAFCF4E6FEBA2F749C581BAE3F863B6B9479BD9E2);
		StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248* L_47 = L_46;
		Collider_t1CC3163924FCD6C4CC2E816373A929C1E3D55E76* L_48;
		L_48 = RaycastHit_get_collider_m84B160439BBEAB6D9E94B799F720E25C9E2D444D((&V_7), NULL);
		NullCheck(L_48);
		String_t* L_49;
		L_49 = Object_get_name_mAC2F6B897CF1303BA4249B4CB55271AFACBB6392(L_48, NULL);
		NullCheck(L_47);
		ArrayElementTypeCheck (L_47, L_49);
		(L_47)->SetAt(static_cast<il2cpp_array_size_t>(3), (String_t*)L_49);
		StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248* L_50 = L_47;
		NullCheck(L_50);
		ArrayElementTypeCheck (L_50, _stringLiteralB3F14BF976EFD974E34846B742502C802FABAE9D);
		(L_50)->SetAt(static_cast<il2cpp_array_size_t>(4), (String_t*)_stringLiteralB3F14BF976EFD974E34846B742502C802FABAE9D);
		String_t* L_51;
		L_51 = String_Concat_m647EBF831F54B6DF7D5AFA5FD012CF4EE7571B6A(L_50, NULL);
		il2cpp_codegen_runtime_class_init_inline(Debug_t8394C7EEAECA3689C2C9B9DE9C7166D73596276F_il2cpp_TypeInfo_var);
		Debug_Log_m87A9A3C761FF5C43ED8A53B16190A53D08F818BB(L_51, NULL);
		// if (battleSystem != null)
		BattleSystemBase_tBAC5B74DAF035DDE8DCEDF28A5D0D1B2A23D2E08* L_52 = __this->___battleSystem_4;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_53;
		L_53 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_52, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_11 = L_53;
		bool L_54 = V_11;
		if (!L_54)
		{
			goto IL_015f;
		}
	}
	{
		// battleSystem.OnUnitTapped(unit);
		BattleSystemBase_tBAC5B74DAF035DDE8DCEDF28A5D0D1B2A23D2E08* L_55 = __this->___battleSystem_4;
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_56 = V_8;
		NullCheck(L_55);
		VirtualActionInvoker1< Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* >::Invoke(4 /* System.Void BattleSystemBase::OnUnitTapped(Unit) */, L_55, L_56);
	}

IL_015f:
	{
		// return; // ????? ?????? (?????????) ????
		goto IL_0173;
	}

IL_0161:
	{
		int32_t L_57 = V_6;
		V_6 = ((int32_t)il2cpp_codegen_add(L_57, 1));
	}

IL_0168:
	{
		// foreach (var hit in hits)
		int32_t L_58 = V_6;
		RaycastHitU5BU5D_t008B8309DE422FE7567068D743D68054D5EBF1A8* L_59 = V_5;
		NullCheck(L_59);
		if ((((int32_t)L_58) < ((int32_t)((int32_t)(((RuntimeArray*)L_59)->max_length)))))
		{
			goto IL_00b8;
		}
	}

IL_0173:
	{
		// }
		return;
	}
}
// System.Void MarkerInteraction::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void MarkerInteraction__ctor_m05D4713713E5136D5E335813AC5932BAF3BE57EF (MarkerInteraction_t849F403E88E1624E8DD39A8B107E240987C591D2* __this, const RuntimeMethod* method) 
{
	{
		// public float maxDistance = 50f;
		__this->___maxDistance_5 = (50.0f);
		// public LayerMask layerMask = ~0;
		LayerMask_t97CB6BDADEDC3D6423C7BCFEA7F86DA2EC6241DB L_0;
		L_0 = LayerMask_op_Implicit_m01C8996A2CB2085328B9C33539C43139660D8222((-1), NULL);
		__this->___layerMask_6 = L_0;
		MonoBehaviour__ctor_m592DB0105CA0BC97AA1C5F4AD27B12D68A3B7C1E(__this, NULL);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void MarkerInteraction/<>c::.cctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CU3Ec__cctor_m00F4EA631D970D627DE24AC837A3D154EC2EDC18 (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CU3Ec_t5401E5CCEBA4CFC4CE14CF49AF0F5DE92E1A55C2_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		U3CU3Ec_t5401E5CCEBA4CFC4CE14CF49AF0F5DE92E1A55C2* L_0 = (U3CU3Ec_t5401E5CCEBA4CFC4CE14CF49AF0F5DE92E1A55C2*)il2cpp_codegen_object_new(U3CU3Ec_t5401E5CCEBA4CFC4CE14CF49AF0F5DE92E1A55C2_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3CU3Ec__ctor_m8928DD5B60B9F842E41470DFB6CC36579BEDE060(L_0, NULL);
		((U3CU3Ec_t5401E5CCEBA4CFC4CE14CF49AF0F5DE92E1A55C2_StaticFields*)il2cpp_codegen_static_fields_for(U3CU3Ec_t5401E5CCEBA4CFC4CE14CF49AF0F5DE92E1A55C2_il2cpp_TypeInfo_var))->___U3CU3E9_0 = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&((U3CU3Ec_t5401E5CCEBA4CFC4CE14CF49AF0F5DE92E1A55C2_StaticFields*)il2cpp_codegen_static_fields_for(U3CU3Ec_t5401E5CCEBA4CFC4CE14CF49AF0F5DE92E1A55C2_il2cpp_TypeInfo_var))->___U3CU3E9_0), (void*)L_0);
		return;
	}
}
// System.Void MarkerInteraction/<>c::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CU3Ec__ctor_m8928DD5B60B9F842E41470DFB6CC36579BEDE060 (U3CU3Ec_t5401E5CCEBA4CFC4CE14CF49AF0F5DE92E1A55C2* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
// System.Int32 MarkerInteraction/<>c::<HandlePointer>b__5_0(UnityEngine.RaycastHit,UnityEngine.RaycastHit)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t U3CU3Ec_U3CHandlePointerU3Eb__5_0_m58CF301012FA197E03A3F1D93ECCD5E09B3F59D3 (U3CU3Ec_t5401E5CCEBA4CFC4CE14CF49AF0F5DE92E1A55C2* __this, RaycastHit_t6F30BD0B38B56401CA833A1B87BD74F2ACD2F2B5 ___0_a, RaycastHit_t6F30BD0B38B56401CA833A1B87BD74F2ACD2F2B5 ___1_b, const RuntimeMethod* method) 
{
	float V_0 = 0.0f;
	{
		// System.Array.Sort(hits, (a, b) => a.distance.CompareTo(b.distance));
		float L_0;
		L_0 = RaycastHit_get_distance_m035194B0E9BB6229259CFC43B095A9C8E5011C78((&___0_a), NULL);
		V_0 = L_0;
		float L_1;
		L_1 = RaycastHit_get_distance_m035194B0E9BB6229259CFC43B095A9C8E5011C78((&___1_b), NULL);
		int32_t L_2;
		L_2 = Single_CompareTo_m06F7868162EB392D3E99103D1A0BD27463C9E66F((&V_0), L_1, NULL);
		return L_2;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void Sound::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Sound__ctor_m5DD7C9F71B98D5670BBDD05F6D6FCDF43DC9EA8F (Sound_t06FB644265ECCFDDC2E12D87F6111B3760FC17A0* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void TrainingDialogManager::Start()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingDialogManager_Start_m4817D7AD1F3AFC119AF587B3A790238DA5BA1422 (TrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Queue_1__ctor_mDDCE4EE6A52F7D218F7DD54BDA1F1649606C70AE_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		// sentences = new Queue<string>();
		Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31* L_0 = (Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31*)il2cpp_codegen_object_new(Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		Queue_1__ctor_mDDCE4EE6A52F7D218F7DD54BDA1F1649606C70AE(L_0, Queue_1__ctor_mDDCE4EE6A52F7D218F7DD54BDA1F1649606C70AE_RuntimeMethod_var);
		__this->___sentences_10 = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___sentences_10), (void*)L_0);
		// }
		return;
	}
}
// System.Void TrainingDialogManager::StartDialogue(Dialog)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingDialogManager_StartDialogue_m0A0CB6FE886FE77D164B210A5E65005FDDFEB2CA (TrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC* __this, Dialog_t1A3474C8E604C61E022BDF82747C68A6C1E11972* ___0_dialog, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Queue_1_Clear_m2940241A954390D7F98892868E94AB370C13EF25_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Queue_1_Enqueue_mE91EF674187E035F117B16FDF3B5F0815BD67832_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralAF21751F694B4474071AE18EF40CB53B9C1F8464);
		s_Il2CppMethodInitialized = true;
	}
	StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248* V_0 = NULL;
	int32_t V_1 = 0;
	String_t* V_2 = NULL;
	{
		// startDialogButton.gameObject.SetActive(false);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_0 = __this->___startDialogButton_7;
		NullCheck(L_0);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_1;
		L_1 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_0, NULL);
		NullCheck(L_1);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_1, (bool)0, NULL);
		// animator.SetBool("IsOpen", true);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_2 = __this->___animator_8;
		NullCheck(L_2);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_2, _stringLiteralAF21751F694B4474071AE18EF40CB53B9C1F8464, (bool)1, NULL);
		// nameText.text = dialog.name;
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_3 = __this->___nameText_4;
		Dialog_t1A3474C8E604C61E022BDF82747C68A6C1E11972* L_4 = ___0_dialog;
		NullCheck(L_4);
		String_t* L_5 = L_4->___name_0;
		NullCheck(L_3);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_3, L_5);
		// sentences.Clear();
		Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31* L_6 = __this->___sentences_10;
		NullCheck(L_6);
		Queue_1_Clear_m2940241A954390D7F98892868E94AB370C13EF25(L_6, Queue_1_Clear_m2940241A954390D7F98892868E94AB370C13EF25_RuntimeMethod_var);
		// foreach(string sentence in dialog.sentences)
		Dialog_t1A3474C8E604C61E022BDF82747C68A6C1E11972* L_7 = ___0_dialog;
		NullCheck(L_7);
		StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248* L_8 = L_7->___sentences_1;
		V_0 = L_8;
		V_1 = 0;
		goto IL_0066;
	}

IL_004f:
	{
		// foreach(string sentence in dialog.sentences)
		StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248* L_9 = V_0;
		int32_t L_10 = V_1;
		NullCheck(L_9);
		int32_t L_11 = L_10;
		String_t* L_12 = (L_9)->GetAt(static_cast<il2cpp_array_size_t>(L_11));
		V_2 = L_12;
		// sentences.Enqueue(sentence);
		Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31* L_13 = __this->___sentences_10;
		String_t* L_14 = V_2;
		NullCheck(L_13);
		Queue_1_Enqueue_mE91EF674187E035F117B16FDF3B5F0815BD67832(L_13, L_14, Queue_1_Enqueue_mE91EF674187E035F117B16FDF3B5F0815BD67832_RuntimeMethod_var);
		int32_t L_15 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add(L_15, 1));
	}

IL_0066:
	{
		// foreach(string sentence in dialog.sentences)
		int32_t L_16 = V_1;
		StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248* L_17 = V_0;
		NullCheck(L_17);
		if ((((int32_t)L_16) < ((int32_t)((int32_t)(((RuntimeArray*)L_17)->max_length)))))
		{
			goto IL_004f;
		}
	}
	{
		// DisplayNextSentence();
		TrainingDialogManager_DisplayNextSentence_mDB81E7E74DACD93451CC8D79211062D759FC9DA8(__this, NULL);
		// }
		return;
	}
}
// System.Void TrainingDialogManager::DisplayNextSentence()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingDialogManager_DisplayNextSentence_mDB81E7E74DACD93451CC8D79211062D759FC9DA8 (TrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Queue_1_Dequeue_mD1CC66D4AA0E4AA615FBD01B897BCB42EE89E9DB_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Queue_1_get_Count_m4764E86DDE9F43FD517EF8675D1240B9B4A41B5D_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	String_t* V_0 = NULL;
	bool V_1 = false;
	bool V_2 = false;
	int32_t G_B12_0 = 0;
	{
		// sentenceCount++;
		int32_t L_0 = __this->___sentenceCount_9;
		__this->___sentenceCount_9 = ((int32_t)il2cpp_codegen_add(L_0, 1));
		// if (sentences.Count == 0)
		Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31* L_1 = __this->___sentences_10;
		NullCheck(L_1);
		int32_t L_2;
		L_2 = Queue_1_get_Count_m4764E86DDE9F43FD517EF8675D1240B9B4A41B5D_inline(L_1, Queue_1_get_Count_m4764E86DDE9F43FD517EF8675D1240B9B4A41B5D_RuntimeMethod_var);
		V_1 = (bool)((((int32_t)L_2) == ((int32_t)0))? 1 : 0);
		bool L_3 = V_1;
		if (!L_3)
		{
			goto IL_002e;
		}
	}
	{
		// EndDialogue();
		TrainingDialogManager_EndDialogue_m84E07F1391CCA9AF7952B896814D4FC45B789CD1(__this, NULL);
		// return;
		goto IL_00d6;
	}

IL_002e:
	{
		// if (sentenceCount == 3 ||
		//     sentenceCount == 4 ||
		//     sentenceCount == 7 ||
		//     sentenceCount == 8 ||
		//     sentenceCount == 9 ||
		//     sentenceCount == 11 ||
		//     sentenceCount == 13 ||
		//     sentenceCount == 14 ||
		//     sentenceCount == 15
		//     )
		int32_t L_4 = __this->___sentenceCount_9;
		if ((((int32_t)L_4) == ((int32_t)3)))
		{
			goto IL_0086;
		}
	}
	{
		int32_t L_5 = __this->___sentenceCount_9;
		if ((((int32_t)L_5) == ((int32_t)4)))
		{
			goto IL_0086;
		}
	}
	{
		int32_t L_6 = __this->___sentenceCount_9;
		if ((((int32_t)L_6) == ((int32_t)7)))
		{
			goto IL_0086;
		}
	}
	{
		int32_t L_7 = __this->___sentenceCount_9;
		if ((((int32_t)L_7) == ((int32_t)8)))
		{
			goto IL_0086;
		}
	}
	{
		int32_t L_8 = __this->___sentenceCount_9;
		if ((((int32_t)L_8) == ((int32_t)((int32_t)9))))
		{
			goto IL_0086;
		}
	}
	{
		int32_t L_9 = __this->___sentenceCount_9;
		if ((((int32_t)L_9) == ((int32_t)((int32_t)11))))
		{
			goto IL_0086;
		}
	}
	{
		int32_t L_10 = __this->___sentenceCount_9;
		if ((((int32_t)L_10) == ((int32_t)((int32_t)13))))
		{
			goto IL_0086;
		}
	}
	{
		int32_t L_11 = __this->___sentenceCount_9;
		if ((((int32_t)L_11) == ((int32_t)((int32_t)14))))
		{
			goto IL_0086;
		}
	}
	{
		int32_t L_12 = __this->___sentenceCount_9;
		G_B12_0 = ((((int32_t)L_12) == ((int32_t)((int32_t)15)))? 1 : 0);
		goto IL_0087;
	}

IL_0086:
	{
		G_B12_0 = 1;
	}

IL_0087:
	{
		V_2 = (bool)G_B12_0;
		bool L_13 = V_2;
		if (!L_13)
		{
			goto IL_00a1;
		}
	}
	{
		// continueButton.gameObject.SetActive(false);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_14 = __this->___continueButton_6;
		NullCheck(L_14);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_15;
		L_15 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_14, NULL);
		NullCheck(L_15);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_15, (bool)0, NULL);
		goto IL_00b5;
	}

IL_00a1:
	{
		// continueButton.gameObject.SetActive(true);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_16 = __this->___continueButton_6;
		NullCheck(L_16);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_17;
		L_17 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_16, NULL);
		NullCheck(L_17);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_17, (bool)1, NULL);
	}

IL_00b5:
	{
		// string sentence=sentences.Dequeue();
		Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31* L_18 = __this->___sentences_10;
		NullCheck(L_18);
		String_t* L_19;
		L_19 = Queue_1_Dequeue_mD1CC66D4AA0E4AA615FBD01B897BCB42EE89E9DB(L_18, Queue_1_Dequeue_mD1CC66D4AA0E4AA615FBD01B897BCB42EE89E9DB_RuntimeMethod_var);
		V_0 = L_19;
		// StopAllCoroutines();
		MonoBehaviour_StopAllCoroutines_m872033451D42013A99867D09337490017E9ED318(__this, NULL);
		// StartCoroutine(TypeSentence(sentence));
		String_t* L_20 = V_0;
		RuntimeObject* L_21;
		L_21 = TrainingDialogManager_TypeSentence_m9828EE7C3D413EE17D670284E1E30A8E4D7CEA8E(__this, L_20, NULL);
		Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B* L_22;
		L_22 = MonoBehaviour_StartCoroutine_m4CAFF732AA28CD3BDC5363B44A863575530EC812(__this, L_21, NULL);
	}

IL_00d6:
	{
		// }
		return;
	}
}
// System.Collections.IEnumerator TrainingDialogManager::TypeSentence(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* TrainingDialogManager_TypeSentence_m9828EE7C3D413EE17D670284E1E30A8E4D7CEA8E (TrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC* __this, String_t* ___0_sentence, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CTypeSentenceU3Ed__10_t304F0EBD712B21800BBF86BDCB963B0D69B63170_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		U3CTypeSentenceU3Ed__10_t304F0EBD712B21800BBF86BDCB963B0D69B63170* L_0 = (U3CTypeSentenceU3Ed__10_t304F0EBD712B21800BBF86BDCB963B0D69B63170*)il2cpp_codegen_object_new(U3CTypeSentenceU3Ed__10_t304F0EBD712B21800BBF86BDCB963B0D69B63170_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3CTypeSentenceU3Ed__10__ctor_m44375F131E7044EAF1FC0E57526BF42210A21E99(L_0, 0, NULL);
		U3CTypeSentenceU3Ed__10_t304F0EBD712B21800BBF86BDCB963B0D69B63170* L_1 = L_0;
		NullCheck(L_1);
		L_1->___U3CU3E4__this_3 = __this;
		Il2CppCodeGenWriteBarrier((void**)(&L_1->___U3CU3E4__this_3), (void*)__this);
		U3CTypeSentenceU3Ed__10_t304F0EBD712B21800BBF86BDCB963B0D69B63170* L_2 = L_1;
		String_t* L_3 = ___0_sentence;
		NullCheck(L_2);
		L_2->___sentence_2 = L_3;
		Il2CppCodeGenWriteBarrier((void**)(&L_2->___sentence_2), (void*)L_3);
		return L_2;
	}
}
// System.Void TrainingDialogManager::EndDialogue()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingDialogManager_EndDialogue_m84E07F1391CCA9AF7952B896814D4FC45B789CD1 (TrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC* __this, const RuntimeMethod* method) 
{
	{
		// continueButton.gameObject.SetActive(false);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_0 = __this->___continueButton_6;
		NullCheck(L_0);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_1;
		L_1 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_0, NULL);
		NullCheck(L_1);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_1, (bool)0, NULL);
		// }
		return;
	}
}
// System.Void TrainingDialogManager::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingDialogManager__ctor_m930F11EF70E97E45B3B7974381C3F4732482140F (TrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC* __this, const RuntimeMethod* method) 
{
	{
		MonoBehaviour__ctor_m592DB0105CA0BC97AA1C5F4AD27B12D68A3B7C1E(__this, NULL);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void TrainingDialogManager/<TypeSentence>d__10::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CTypeSentenceU3Ed__10__ctor_m44375F131E7044EAF1FC0E57526BF42210A21E99 (U3CTypeSentenceU3Ed__10_t304F0EBD712B21800BBF86BDCB963B0D69B63170* __this, int32_t ___0_U3CU3E1__state, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		int32_t L_0 = ___0_U3CU3E1__state;
		__this->___U3CU3E1__state_0 = L_0;
		return;
	}
}
// System.Void TrainingDialogManager/<TypeSentence>d__10::System.IDisposable.Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CTypeSentenceU3Ed__10_System_IDisposable_Dispose_m71DC142712A4D4C78C3A79D88586022AF618838A (U3CTypeSentenceU3Ed__10_t304F0EBD712B21800BBF86BDCB963B0D69B63170* __this, const RuntimeMethod* method) 
{
	{
		return;
	}
}
// System.Boolean TrainingDialogManager/<TypeSentence>d__10::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CTypeSentenceU3Ed__10_MoveNext_m6005AD020549F847CF13D49F1C15D548FF87C77D (U3CTypeSentenceU3Ed__10_t304F0EBD712B21800BBF86BDCB963B0D69B63170* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Char_t521A6F19B456D956AF452D926C32709DC03D6B17_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralDA39A3EE5E6B4B0D3255BFEF95601890AFD80709);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	{
		int32_t L_0 = __this->___U3CU3E1__state_0;
		V_0 = L_0;
		int32_t L_1 = V_0;
		if (!L_1)
		{
			goto IL_0012;
		}
	}
	{
		goto IL_000c;
	}

IL_000c:
	{
		int32_t L_2 = V_0;
		if ((((int32_t)L_2) == ((int32_t)1)))
		{
			goto IL_0014;
		}
	}
	{
		goto IL_0019;
	}

IL_0012:
	{
		goto IL_001b;
	}

IL_0014:
	{
		goto IL_009f;
	}

IL_0019:
	{
		return (bool)0;
	}

IL_001b:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// dialogueText.text = "";
		TrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC* L_3 = __this->___U3CU3E4__this_3;
		NullCheck(L_3);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_4 = L_3->___dialogueText_5;
		NullCheck(L_4);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_4, _stringLiteralDA39A3EE5E6B4B0D3255BFEF95601890AFD80709);
		// foreach(char letter in sentence.ToCharArray())
		String_t* L_5 = __this->___sentence_2;
		NullCheck(L_5);
		CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB* L_6;
		L_6 = String_ToCharArray_m0699A92AA3E744229EF29CB9D943C47DF4FE5B46(L_5, NULL);
		__this->___U3CU3Es__1_4 = L_6;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3Es__1_4), (void*)L_6);
		__this->___U3CU3Es__2_5 = 0;
		goto IL_00b5;
	}

IL_0054:
	{
		// foreach(char letter in sentence.ToCharArray())
		CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB* L_7 = __this->___U3CU3Es__1_4;
		int32_t L_8 = __this->___U3CU3Es__2_5;
		NullCheck(L_7);
		int32_t L_9 = L_8;
		uint16_t L_10 = (uint16_t)(L_7)->GetAt(static_cast<il2cpp_array_size_t>(L_9));
		__this->___U3CletterU3E5__3_6 = L_10;
		// dialogueText.text += letter;
		TrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC* L_11 = __this->___U3CU3E4__this_3;
		NullCheck(L_11);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_12 = L_11->___dialogueText_5;
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_13 = L_12;
		NullCheck(L_13);
		String_t* L_14;
		L_14 = VirtualFuncInvoker0< String_t* >::Invoke(65 /* System.String TMPro.TMP_Text::get_text() */, L_13);
		Il2CppChar* L_15 = (Il2CppChar*)(&__this->___U3CletterU3E5__3_6);
		il2cpp_codegen_runtime_class_init_inline(Char_t521A6F19B456D956AF452D926C32709DC03D6B17_il2cpp_TypeInfo_var);
		String_t* L_16;
		L_16 = Char_ToString_m2A308731F9577C06AF3C0901234E2EAC8327410C(L_15, NULL);
		String_t* L_17;
		L_17 = String_Concat_m9E3155FB84015C823606188F53B47CB44C444991(L_14, L_16, NULL);
		NullCheck(L_13);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_13, L_17);
		// yield return null;
		__this->___U3CU3E2__current_1 = NULL;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)NULL);
		__this->___U3CU3E1__state_0 = 1;
		return (bool)1;
	}

IL_009f:
	{
		__this->___U3CU3E1__state_0 = (-1);
		int32_t L_18 = __this->___U3CU3Es__2_5;
		__this->___U3CU3Es__2_5 = ((int32_t)il2cpp_codegen_add(L_18, 1));
	}

IL_00b5:
	{
		// foreach(char letter in sentence.ToCharArray())
		int32_t L_19 = __this->___U3CU3Es__2_5;
		CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB* L_20 = __this->___U3CU3Es__1_4;
		NullCheck(L_20);
		if ((((int32_t)L_19) < ((int32_t)((int32_t)(((RuntimeArray*)L_20)->max_length)))))
		{
			goto IL_0054;
		}
	}
	{
		__this->___U3CU3Es__1_4 = (CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB*)NULL;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3Es__1_4), (void*)(CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB*)NULL);
		// }
		return (bool)0;
	}
}
// System.Object TrainingDialogManager/<TypeSentence>d__10::System.Collections.Generic.IEnumerator<System.Object>.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CTypeSentenceU3Ed__10_System_Collections_Generic_IEnumeratorU3CSystem_ObjectU3E_get_Current_m173EE7E2447ED2C644DB2A0E270C55D3A790E841 (U3CTypeSentenceU3Ed__10_t304F0EBD712B21800BBF86BDCB963B0D69B63170* __this, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = __this->___U3CU3E2__current_1;
		return L_0;
	}
}
// System.Void TrainingDialogManager/<TypeSentence>d__10::System.Collections.IEnumerator.Reset()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CTypeSentenceU3Ed__10_System_Collections_IEnumerator_Reset_m0764BBD0073C2F5CE6422D162AF86CE467D81D79 (U3CTypeSentenceU3Ed__10_t304F0EBD712B21800BBF86BDCB963B0D69B63170* __this, const RuntimeMethod* method) 
{
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&U3CTypeSentenceU3Ed__10_System_Collections_IEnumerator_Reset_m0764BBD0073C2F5CE6422D162AF86CE467D81D79_RuntimeMethod_var)));
	}
}
// System.Object TrainingDialogManager/<TypeSentence>d__10::System.Collections.IEnumerator.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CTypeSentenceU3Ed__10_System_Collections_IEnumerator_get_Current_mB3A37667DAE6335DB5BC14DD1E7BFC324A5D80C5 (U3CTypeSentenceU3Ed__10_t304F0EBD712B21800BBF86BDCB963B0D69B63170* __this, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = __this->___U3CU3E2__current_1;
		return L_0;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void TrainingDialogTrigger::TriggerDialog()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingDialogTrigger_TriggerDialog_m9895D1763CFCF5ED6151A6C171D05B419E03A45B (TrainingDialogTrigger_tF127C54FA18BF1EEAADBB6AD2AAAA364F6639F43* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_FindObjectOfType_TisTrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC_m9DB0D2725B3557294BD88D6D1AFDE4DDC9807EDF_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		// FindObjectOfType<TrainingDialogManager>().StartDialogue(dialog);
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		TrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC* L_0;
		L_0 = Object_FindObjectOfType_TisTrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC_m9DB0D2725B3557294BD88D6D1AFDE4DDC9807EDF(Object_FindObjectOfType_TisTrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC_m9DB0D2725B3557294BD88D6D1AFDE4DDC9807EDF_RuntimeMethod_var);
		Dialog_t1A3474C8E604C61E022BDF82747C68A6C1E11972* L_1 = __this->___dialog_4;
		NullCheck(L_0);
		TrainingDialogManager_StartDialogue_m0A0CB6FE886FE77D164B210A5E65005FDDFEB2CA(L_0, L_1, NULL);
		// }
		return;
	}
}
// System.Void TrainingDialogTrigger::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingDialogTrigger__ctor_mE43D00B243DB25CC9FB85C7A8A4F7C85C28069D4 (TrainingDialogTrigger_tF127C54FA18BF1EEAADBB6AD2AAAA364F6639F43* __this, const RuntimeMethod* method) 
{
	{
		MonoBehaviour__ctor_m592DB0105CA0BC97AA1C5F4AD27B12D68A3B7C1E(__this, NULL);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void TrainingSystem::Start()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingSystem_Start_m49CA9C327F03446DA2ECB3DA4895E8F39C9DB275 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) 
{
	{
		// state = BattleState.START;
		__this->___state_56 = 0;
		// StartCoroutine(SetupBattle());
		RuntimeObject* L_0;
		L_0 = TrainingSystem_SetupBattle_m06A6E8912B57DCD1D6061F77639E8FC0746E0090(__this, NULL);
		Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B* L_1;
		L_1 = MonoBehaviour_StartCoroutine_m4CAFF732AA28CD3BDC5363B44A863575530EC812(__this, L_0, NULL);
		// }
		return;
	}
}
// System.Collections.IEnumerator TrainingSystem::SetupBattle()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* TrainingSystem_SetupBattle_m06A6E8912B57DCD1D6061F77639E8FC0746E0090 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CSetupBattleU3Ed__64_t9E334A9E58EFE16CA1C047EA5078B28542CD55B6_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		U3CSetupBattleU3Ed__64_t9E334A9E58EFE16CA1C047EA5078B28542CD55B6* L_0 = (U3CSetupBattleU3Ed__64_t9E334A9E58EFE16CA1C047EA5078B28542CD55B6*)il2cpp_codegen_object_new(U3CSetupBattleU3Ed__64_t9E334A9E58EFE16CA1C047EA5078B28542CD55B6_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3CSetupBattleU3Ed__64__ctor_m9B3C848C733C04F656F6A3F15C74FF00C640FCB2(L_0, 0, NULL);
		U3CSetupBattleU3Ed__64_t9E334A9E58EFE16CA1C047EA5078B28542CD55B6* L_1 = L_0;
		NullCheck(L_1);
		L_1->___U3CU3E4__this_2 = __this;
		Il2CppCodeGenWriteBarrier((void**)(&L_1->___U3CU3E4__this_2), (void*)__this);
		return L_1;
	}
}
// System.Void TrainingSystem::EnsureCollider(UnityEngine.GameObject)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingSystem_EnsureCollider_mBA059417BB186C53234DA01DED2DC90476A3FF03 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___0_go, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&GameObject_AddComponent_TisBoxCollider_tFA5D239388334D6DE0B8FFDAD6825C5B03786E23_m655518C8454E418FE8CF0E4770881B7A2B12BB23_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&GameObject_AddComponent_TisMeshCollider_tB525E4DDE383252364ED0BDD32CF2B53914EE455_mFE0E36B3C1670C308B04C39EDC76838DD59826B7_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&GameObject_GetComponentInChildren_TisCollider_t1CC3163924FCD6C4CC2E816373A929C1E3D55E76_mCEB1DBA2CA3D840367BAC4D8B11329FAFDABD971_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&GameObject_GetComponentInChildren_TisMeshFilter_t6D1CE2473A1E45AC73013400585A1163BF66B2F5_m07852AD6D767DD6AA17149C42C54C3C7DC930B04_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	Collider_t1CC3163924FCD6C4CC2E816373A929C1E3D55E76* V_0 = NULL;
	MeshFilter_t6D1CE2473A1E45AC73013400585A1163BF66B2F5* V_1 = NULL;
	bool V_2 = false;
	bool V_3 = false;
	bool V_4 = false;
	MeshCollider_tB525E4DDE383252364ED0BDD32CF2B53914EE455* V_5 = NULL;
	int32_t G_B7_0 = 0;
	{
		// if (go == null) return;
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_0 = ___0_go;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_1;
		L_1 = Object_op_Equality_mB6120F782D83091EF56A198FCEBCF066DB4A9605(L_0, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_2 = L_1;
		bool L_2 = V_2;
		if (!L_2)
		{
			goto IL_000e;
		}
	}
	{
		// if (go == null) return;
		goto IL_006a;
	}

IL_000e:
	{
		// Collider existing = go.GetComponentInChildren<Collider>();
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_3 = ___0_go;
		NullCheck(L_3);
		Collider_t1CC3163924FCD6C4CC2E816373A929C1E3D55E76* L_4;
		L_4 = GameObject_GetComponentInChildren_TisCollider_t1CC3163924FCD6C4CC2E816373A929C1E3D55E76_mCEB1DBA2CA3D840367BAC4D8B11329FAFDABD971(L_3, GameObject_GetComponentInChildren_TisCollider_t1CC3163924FCD6C4CC2E816373A929C1E3D55E76_mCEB1DBA2CA3D840367BAC4D8B11329FAFDABD971_RuntimeMethod_var);
		V_0 = L_4;
		// if (existing != null) return;
		Collider_t1CC3163924FCD6C4CC2E816373A929C1E3D55E76* L_5 = V_0;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_6;
		L_6 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_5, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_3 = L_6;
		bool L_7 = V_3;
		if (!L_7)
		{
			goto IL_0022;
		}
	}
	{
		// if (existing != null) return;
		goto IL_006a;
	}

IL_0022:
	{
		// var mf = go.GetComponentInChildren<MeshFilter>();
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_8 = ___0_go;
		NullCheck(L_8);
		MeshFilter_t6D1CE2473A1E45AC73013400585A1163BF66B2F5* L_9;
		L_9 = GameObject_GetComponentInChildren_TisMeshFilter_t6D1CE2473A1E45AC73013400585A1163BF66B2F5_m07852AD6D767DD6AA17149C42C54C3C7DC930B04(L_8, GameObject_GetComponentInChildren_TisMeshFilter_t6D1CE2473A1E45AC73013400585A1163BF66B2F5_m07852AD6D767DD6AA17149C42C54C3C7DC930B04_RuntimeMethod_var);
		V_1 = L_9;
		// if (mf != null && mf.gameObject != null)
		MeshFilter_t6D1CE2473A1E45AC73013400585A1163BF66B2F5* L_10 = V_1;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_11;
		L_11 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_10, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		if (!L_11)
		{
			goto IL_0040;
		}
	}
	{
		MeshFilter_t6D1CE2473A1E45AC73013400585A1163BF66B2F5* L_12 = V_1;
		NullCheck(L_12);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_13;
		L_13 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_12, NULL);
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_14;
		L_14 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_13, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		G_B7_0 = ((int32_t)(L_14));
		goto IL_0041;
	}

IL_0040:
	{
		G_B7_0 = 0;
	}

IL_0041:
	{
		V_4 = (bool)G_B7_0;
		bool L_15 = V_4;
		if (!L_15)
		{
			goto IL_0061;
		}
	}
	{
		// var mc = mf.gameObject.AddComponent<MeshCollider>();
		MeshFilter_t6D1CE2473A1E45AC73013400585A1163BF66B2F5* L_16 = V_1;
		NullCheck(L_16);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_17;
		L_17 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_16, NULL);
		NullCheck(L_17);
		MeshCollider_tB525E4DDE383252364ED0BDD32CF2B53914EE455* L_18;
		L_18 = GameObject_AddComponent_TisMeshCollider_tB525E4DDE383252364ED0BDD32CF2B53914EE455_mFE0E36B3C1670C308B04C39EDC76838DD59826B7(L_17, GameObject_AddComponent_TisMeshCollider_tB525E4DDE383252364ED0BDD32CF2B53914EE455_mFE0E36B3C1670C308B04C39EDC76838DD59826B7_RuntimeMethod_var);
		V_5 = L_18;
		// mc.convex = true;
		MeshCollider_tB525E4DDE383252364ED0BDD32CF2B53914EE455* L_19 = V_5;
		NullCheck(L_19);
		MeshCollider_set_convex_m20482D687240D0921BA76B77983403E55A2E3CE1(L_19, (bool)1, NULL);
		goto IL_006a;
	}

IL_0061:
	{
		// go.AddComponent<BoxCollider>();
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_20 = ___0_go;
		NullCheck(L_20);
		BoxCollider_tFA5D239388334D6DE0B8FFDAD6825C5B03786E23* L_21;
		L_21 = GameObject_AddComponent_TisBoxCollider_tFA5D239388334D6DE0B8FFDAD6825C5B03786E23_m655518C8454E418FE8CF0E4770881B7A2B12BB23(L_20, GameObject_AddComponent_TisBoxCollider_tFA5D239388334D6DE0B8FFDAD6825C5B03786E23_m655518C8454E418FE8CF0E4770881B7A2B12BB23_RuntimeMethod_var);
	}

IL_006a:
	{
		// }
		return;
	}
}
// BattleHUD TrainingSystem::InstantiateWorldHUD(UnityEngine.GameObject,Unit,UnityEngine.GameObject&)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* TrainingSystem_InstantiateWorldHUD_mC57B4EFCF63A17835944DEC3EEE132872D364D55 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___0_parent, Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* ___1_unit, GameObject_t76FEDD663AB33C991A9C9A23129337651094216F** ___2_hudGoOut, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&GameObject_GetComponentInChildren_TisCanvasGroup_t048C1461B14628CFAEBE6E7353093ADB04EBC094_m289344D1AAD672ECEB46702207B1C787A49229A0_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&GameObject_GetComponent_TisBattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8_m71E8A2F7E323332AE6151ABD5A21922402E51D3E_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&GameObject_GetComponent_TisCanvasGroup_t048C1461B14628CFAEBE6E7353093ADB04EBC094_m47C7F4214DFAAC752E331A1073AD1B7EA78DB3DD_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&GameObject_GetComponent_TisGraphicRaycaster_t16FC39434AE5B47D3C2993134CDCF7F4AE6A6D7B_mF5BD57EC05DD0D0415B4C5BF4846A8F68125BF5D_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_Instantiate_TisGameObject_t76FEDD663AB33C991A9C9A23129337651094216F_m58C654F1134533E29502629CA67645682B404811_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralD819CAE441E7395ED1B902B5B8C3F5765491A60C);
		s_Il2CppMethodInitialized = true;
	}
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* V_0 = NULL;
	CanvasGroup_t048C1461B14628CFAEBE6E7353093ADB04EBC094* V_1 = NULL;
	BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* V_2 = NULL;
	bool V_3 = false;
	BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* V_4 = NULL;
	bool V_5 = false;
	GraphicRaycaster_t16FC39434AE5B47D3C2993134CDCF7F4AE6A6D7B* V_6 = NULL;
	bool V_7 = false;
	CanvasGroup_t048C1461B14628CFAEBE6E7353093ADB04EBC094* V_8 = NULL;
	bool V_9 = false;
	bool V_10 = false;
	int32_t G_B3_0 = 0;
	int32_t G_B16_0 = 0;
	{
		// hudGoOut = null;
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F** L_0 = ___2_hudGoOut;
		*((RuntimeObject**)L_0) = (RuntimeObject*)NULL;
		Il2CppCodeGenWriteBarrier((void**)(RuntimeObject**)L_0, (void*)(RuntimeObject*)NULL);
		// if (battleHUDPrefab == null || parent == null) return null;
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_1 = __this->___battleHUDPrefab_57;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_2;
		L_2 = Object_op_Equality_mB6120F782D83091EF56A198FCEBCF066DB4A9605(L_1, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		if (L_2)
		{
			goto IL_001b;
		}
	}
	{
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_3 = ___0_parent;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_4;
		L_4 = Object_op_Equality_mB6120F782D83091EF56A198FCEBCF066DB4A9605(L_3, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		G_B3_0 = ((int32_t)(L_4));
		goto IL_001c;
	}

IL_001b:
	{
		G_B3_0 = 1;
	}

IL_001c:
	{
		V_3 = (bool)G_B3_0;
		bool L_5 = V_3;
		if (!L_5)
		{
			goto IL_0028;
		}
	}
	{
		// if (battleHUDPrefab == null || parent == null) return null;
		V_4 = (BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8*)NULL;
		goto IL_0117;
	}

IL_0028:
	{
		// var hudGO = Instantiate(battleHUDPrefab, parent.transform);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_6 = __this->___battleHUDPrefab_57;
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_7 = ___0_parent;
		NullCheck(L_7);
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_8;
		L_8 = GameObject_get_transform_m0BC10ADFA1632166AE5544BDF9038A2650C2AE56(L_7, NULL);
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_9;
		L_9 = Object_Instantiate_TisGameObject_t76FEDD663AB33C991A9C9A23129337651094216F_m58C654F1134533E29502629CA67645682B404811(L_6, L_8, Object_Instantiate_TisGameObject_t76FEDD663AB33C991A9C9A23129337651094216F_m58C654F1134533E29502629CA67645682B404811_RuntimeMethod_var);
		V_0 = L_9;
		// hudGO.transform.localPosition = hudOffset;
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_10 = V_0;
		NullCheck(L_10);
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_11;
		L_11 = GameObject_get_transform_m0BC10ADFA1632166AE5544BDF9038A2650C2AE56(L_10, NULL);
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_12 = __this->___hudOffset_58;
		NullCheck(L_11);
		Transform_set_localPosition_mDE1C997F7D79C0885210B7732B4BA50EE7D73134(L_11, L_12, NULL);
		// hudGO.transform.localRotation = Quaternion.identity;
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_13 = V_0;
		NullCheck(L_13);
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_14;
		L_14 = GameObject_get_transform_m0BC10ADFA1632166AE5544BDF9038A2650C2AE56(L_13, NULL);
		Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974 L_15;
		L_15 = Quaternion_get_identity_m7E701AE095ED10FD5EA0B50ABCFDE2EEFF2173A5_inline(NULL);
		NullCheck(L_14);
		Transform_set_localRotation_mAB4A011D134BA58AB780BECC0025CA65F16185FA(L_14, L_15, NULL);
		// hudGO.transform.localScale = Vector3.one;
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_16 = V_0;
		NullCheck(L_16);
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_17;
		L_17 = GameObject_get_transform_m0BC10ADFA1632166AE5544BDF9038A2650C2AE56(L_16, NULL);
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_18;
		L_18 = Vector3_get_one_mC9B289F1E15C42C597180C9FE6FB492495B51D02_inline(NULL);
		NullCheck(L_17);
		Transform_set_localScale_mBA79E811BAF6C47B80FF76414C12B47B3CD03633(L_17, L_18, NULL);
		// hudGO.name = parent.name + "_HUD";
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_19 = V_0;
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_20 = ___0_parent;
		NullCheck(L_20);
		String_t* L_21;
		L_21 = Object_get_name_mAC2F6B897CF1303BA4249B4CB55271AFACBB6392(L_20, NULL);
		String_t* L_22;
		L_22 = String_Concat_m9E3155FB84015C823606188F53B47CB44C444991(L_21, _stringLiteralD819CAE441E7395ED1B902B5B8C3F5765491A60C, NULL);
		NullCheck(L_19);
		Object_set_name_mC79E6DC8FFD72479C90F0C4CC7F42A0FEAF5AE47(L_19, L_22, NULL);
		// var cg = hudGO.GetComponent<CanvasGroup>();
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_23 = V_0;
		NullCheck(L_23);
		CanvasGroup_t048C1461B14628CFAEBE6E7353093ADB04EBC094* L_24;
		L_24 = GameObject_GetComponent_TisCanvasGroup_t048C1461B14628CFAEBE6E7353093ADB04EBC094_m47C7F4214DFAAC752E331A1073AD1B7EA78DB3DD(L_23, GameObject_GetComponent_TisCanvasGroup_t048C1461B14628CFAEBE6E7353093ADB04EBC094_m47C7F4214DFAAC752E331A1073AD1B7EA78DB3DD_RuntimeMethod_var);
		V_1 = L_24;
		// if (cg != null)
		CanvasGroup_t048C1461B14628CFAEBE6E7353093ADB04EBC094* L_25 = V_1;
		bool L_26;
		L_26 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_25, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_5 = L_26;
		bool L_27 = V_5;
		if (!L_27)
		{
			goto IL_00a3;
		}
	}
	{
		// cg.blocksRaycasts = false;
		CanvasGroup_t048C1461B14628CFAEBE6E7353093ADB04EBC094* L_28 = V_1;
		NullCheck(L_28);
		CanvasGroup_set_blocksRaycasts_m6C17F35782D16AE3FC42FCD1A4D68E1C4A4776E0(L_28, (bool)0, NULL);
		goto IL_00e7;
	}

IL_00a3:
	{
		// var gr = hudGO.GetComponent<UnityEngine.UI.GraphicRaycaster>();
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_29 = V_0;
		NullCheck(L_29);
		GraphicRaycaster_t16FC39434AE5B47D3C2993134CDCF7F4AE6A6D7B* L_30;
		L_30 = GameObject_GetComponent_TisGraphicRaycaster_t16FC39434AE5B47D3C2993134CDCF7F4AE6A6D7B_mF5BD57EC05DD0D0415B4C5BF4846A8F68125BF5D(L_29, GameObject_GetComponent_TisGraphicRaycaster_t16FC39434AE5B47D3C2993134CDCF7F4AE6A6D7B_mF5BD57EC05DD0D0415B4C5BF4846A8F68125BF5D_RuntimeMethod_var);
		V_6 = L_30;
		// if (gr != null) gr.enabled = false;
		GraphicRaycaster_t16FC39434AE5B47D3C2993134CDCF7F4AE6A6D7B* L_31 = V_6;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_32;
		L_32 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_31, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_7 = L_32;
		bool L_33 = V_7;
		if (!L_33)
		{
			goto IL_00c5;
		}
	}
	{
		// if (gr != null) gr.enabled = false;
		GraphicRaycaster_t16FC39434AE5B47D3C2993134CDCF7F4AE6A6D7B* L_34 = V_6;
		NullCheck(L_34);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_34, (bool)0, NULL);
		goto IL_00e6;
	}

IL_00c5:
	{
		// var childCg = hudGO.GetComponentInChildren<CanvasGroup>();
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_35 = V_0;
		NullCheck(L_35);
		CanvasGroup_t048C1461B14628CFAEBE6E7353093ADB04EBC094* L_36;
		L_36 = GameObject_GetComponentInChildren_TisCanvasGroup_t048C1461B14628CFAEBE6E7353093ADB04EBC094_m289344D1AAD672ECEB46702207B1C787A49229A0(L_35, GameObject_GetComponentInChildren_TisCanvasGroup_t048C1461B14628CFAEBE6E7353093ADB04EBC094_m289344D1AAD672ECEB46702207B1C787A49229A0_RuntimeMethod_var);
		V_8 = L_36;
		// if (childCg != null) childCg.blocksRaycasts = false;
		CanvasGroup_t048C1461B14628CFAEBE6E7353093ADB04EBC094* L_37 = V_8;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_38;
		L_38 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_37, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_9 = L_38;
		bool L_39 = V_9;
		if (!L_39)
		{
			goto IL_00e5;
		}
	}
	{
		// if (childCg != null) childCg.blocksRaycasts = false;
		CanvasGroup_t048C1461B14628CFAEBE6E7353093ADB04EBC094* L_40 = V_8;
		NullCheck(L_40);
		CanvasGroup_set_blocksRaycasts_m6C17F35782D16AE3FC42FCD1A4D68E1C4A4776E0(L_40, (bool)0, NULL);
	}

IL_00e5:
	{
	}

IL_00e6:
	{
	}

IL_00e7:
	{
		// var hud = hudGO.GetComponent<BattleHUD>();
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_41 = V_0;
		NullCheck(L_41);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_42;
		L_42 = GameObject_GetComponent_TisBattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8_m71E8A2F7E323332AE6151ABD5A21922402E51D3E(L_41, GameObject_GetComponent_TisBattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8_m71E8A2F7E323332AE6151ABD5A21922402E51D3E_RuntimeMethod_var);
		V_2 = L_42;
		// if (hud != null && unit != null)
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_43 = V_2;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_44;
		L_44 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_43, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		if (!L_44)
		{
			goto IL_0100;
		}
	}
	{
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_45 = ___1_unit;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_46;
		L_46 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_45, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		G_B16_0 = ((int32_t)(L_46));
		goto IL_0101;
	}

IL_0100:
	{
		G_B16_0 = 0;
	}

IL_0101:
	{
		V_10 = (bool)G_B16_0;
		bool L_47 = V_10;
		if (!L_47)
		{
			goto IL_010f;
		}
	}
	{
		// hud.SetHUD(unit);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_48 = V_2;
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_49 = ___1_unit;
		NullCheck(L_48);
		BattleHUD_SetHUD_mE9EA33016DF965EC276136DBB7D260D13D6C31DC(L_48, L_49, NULL);
	}

IL_010f:
	{
		// hudGoOut = hudGO;
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F** L_50 = ___2_hudGoOut;
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_51 = V_0;
		*((RuntimeObject**)L_50) = (RuntimeObject*)L_51;
		Il2CppCodeGenWriteBarrier((void**)(RuntimeObject**)L_50, (void*)(RuntimeObject*)L_51);
		// return hud;
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_52 = V_2;
		V_4 = L_52;
		goto IL_0117;
	}

IL_0117:
	{
		// }
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_53 = V_4;
		return L_53;
	}
}
// System.Void TrainingSystem::Update()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingSystem_Update_m871112C70EFC0EDCB2326BF78B7ACB4D195CDBC2 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	Camera_tA92CC927D7439999BC82DBEDC0AA45B470F9E184* V_0 = NULL;
	bool V_1 = false;
	Touch_t03E51455ED508492B3F278903A0114FA0E87B417 V_2;
	memset((&V_2), 0, sizeof(V_2));
	bool V_3 = false;
	bool V_4 = false;
	{
		// if (Input.touchCount > 0)
		int32_t L_0;
		L_0 = Input_get_touchCount_m057388BFC67A0F4CA53764B1022867ED81D01E39(NULL);
		V_1 = (bool)((((int32_t)L_0) > ((int32_t)0))? 1 : 0);
		bool L_1 = V_1;
		if (!L_1)
		{
			goto IL_0032;
		}
	}
	{
		// var t = Input.GetTouch(0);
		Touch_t03E51455ED508492B3F278903A0114FA0E87B417 L_2;
		L_2 = Input_GetTouch_m75D99FE801A94279874FA8DC6B6ADAD35F5123B1(0, NULL);
		V_2 = L_2;
		// if (t.phase == TouchPhase.Began)
		int32_t L_3;
		L_3 = Touch_get_phase_mB82409FB2BE1C32ABDBA6A72E52A099D28AB70B0((&V_2), NULL);
		V_3 = (bool)((((int32_t)L_3) == ((int32_t)0))? 1 : 0);
		bool L_4 = V_3;
		if (!L_4)
		{
			goto IL_0031;
		}
	}
	{
		// HandlePointer(t.position);
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_5;
		L_5 = Touch_get_position_m41B9EB0F3F3E1BE98CEB388253A9E31979CB964A((&V_2), NULL);
		TrainingSystem_HandlePointer_mE842E7D14812AE5C17743C4EBD099CE82BDE3996(__this, L_5, NULL);
	}

IL_0031:
	{
	}

IL_0032:
	{
		// Camera cam = Camera.main;
		Camera_tA92CC927D7439999BC82DBEDC0AA45B470F9E184* L_6;
		L_6 = Camera_get_main_m52C992F18E05355ABB9EEB64A4BF2215E12762DF(NULL);
		V_0 = L_6;
		// if (cam != null)
		Camera_tA92CC927D7439999BC82DBEDC0AA45B470F9E184* L_7 = V_0;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_8;
		L_8 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_7, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_4 = L_8;
		bool L_9 = V_4;
		if (!L_9)
		{
			goto IL_009b;
		}
	}
	{
		// FaceHUDToCamera(mageHUDGO, cam);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_10 = __this->___mageHUDGO_59;
		Camera_tA92CC927D7439999BC82DBEDC0AA45B470F9E184* L_11 = V_0;
		TrainingSystem_FaceHUDToCamera_m8928382A46DB0DD43FE22967539C4C9ABA5C1980(__this, L_10, L_11, NULL);
		// FaceHUDToCamera(sorcererHUDGO, cam);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_12 = __this->___sorcererHUDGO_60;
		Camera_tA92CC927D7439999BC82DBEDC0AA45B470F9E184* L_13 = V_0;
		TrainingSystem_FaceHUDToCamera_m8928382A46DB0DD43FE22967539C4C9ABA5C1980(__this, L_12, L_13, NULL);
		// FaceHUDToCamera(warriorHUDGO, cam);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_14 = __this->___warriorHUDGO_61;
		Camera_tA92CC927D7439999BC82DBEDC0AA45B470F9E184* L_15 = V_0;
		TrainingSystem_FaceHUDToCamera_m8928382A46DB0DD43FE22967539C4C9ABA5C1980(__this, L_14, L_15, NULL);
		// FaceHUDToCamera(spiderOneHUDGO, cam);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_16 = __this->___spiderOneHUDGO_62;
		Camera_tA92CC927D7439999BC82DBEDC0AA45B470F9E184* L_17 = V_0;
		TrainingSystem_FaceHUDToCamera_m8928382A46DB0DD43FE22967539C4C9ABA5C1980(__this, L_16, L_17, NULL);
		// FaceHUDToCamera(thiefHUDGO, cam);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_18 = __this->___thiefHUDGO_63;
		Camera_tA92CC927D7439999BC82DBEDC0AA45B470F9E184* L_19 = V_0;
		TrainingSystem_FaceHUDToCamera_m8928382A46DB0DD43FE22967539C4C9ABA5C1980(__this, L_18, L_19, NULL);
		// FaceHUDToCamera(spiderTwoHUDGO, cam);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_20 = __this->___spiderTwoHUDGO_64;
		Camera_tA92CC927D7439999BC82DBEDC0AA45B470F9E184* L_21 = V_0;
		TrainingSystem_FaceHUDToCamera_m8928382A46DB0DD43FE22967539C4C9ABA5C1980(__this, L_20, L_21, NULL);
	}

IL_009b:
	{
		// }
		return;
	}
}
// System.Void TrainingSystem::FaceHUDToCamera(UnityEngine.GameObject,UnityEngine.Camera)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingSystem_FaceHUDToCamera_m8928382A46DB0DD43FE22967539C4C9ABA5C1980 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___0_hudGO, Camera_tA92CC927D7439999BC82DBEDC0AA45B470F9E184* ___1_cam, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	bool V_0 = false;
	int32_t G_B3_0 = 0;
	{
		// if (hudGO == null || cam == null) return;
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_0 = ___0_hudGO;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_1;
		L_1 = Object_op_Equality_mB6120F782D83091EF56A198FCEBCF066DB4A9605(L_0, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		if (L_1)
		{
			goto IL_0013;
		}
	}
	{
		Camera_tA92CC927D7439999BC82DBEDC0AA45B470F9E184* L_2 = ___1_cam;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_3;
		L_3 = Object_op_Equality_mB6120F782D83091EF56A198FCEBCF066DB4A9605(L_2, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		G_B3_0 = ((int32_t)(L_3));
		goto IL_0014;
	}

IL_0013:
	{
		G_B3_0 = 1;
	}

IL_0014:
	{
		V_0 = (bool)G_B3_0;
		bool L_4 = V_0;
		if (!L_4)
		{
			goto IL_001a;
		}
	}
	{
		// if (hudGO == null || cam == null) return;
		goto IL_0046;
	}

IL_001a:
	{
		// hudGO.transform.rotation = Quaternion.LookRotation(hudGO.transform.position - cam.transform.position);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_5 = ___0_hudGO;
		NullCheck(L_5);
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_6;
		L_6 = GameObject_get_transform_m0BC10ADFA1632166AE5544BDF9038A2650C2AE56(L_5, NULL);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_7 = ___0_hudGO;
		NullCheck(L_7);
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_8;
		L_8 = GameObject_get_transform_m0BC10ADFA1632166AE5544BDF9038A2650C2AE56(L_7, NULL);
		NullCheck(L_8);
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_9;
		L_9 = Transform_get_position_m69CD5FA214FDAE7BB701552943674846C220FDE1(L_8, NULL);
		Camera_tA92CC927D7439999BC82DBEDC0AA45B470F9E184* L_10 = ___1_cam;
		NullCheck(L_10);
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_11;
		L_11 = Component_get_transform_m2919A1D81931E6932C7F06D4C2F0AB8DDA9A5371(L_10, NULL);
		NullCheck(L_11);
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_12;
		L_12 = Transform_get_position_m69CD5FA214FDAE7BB701552943674846C220FDE1(L_11, NULL);
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_13;
		L_13 = Vector3_op_Subtraction_mE42023FF80067CB44A1D4A27EB7CF2B24CABB828_inline(L_9, L_12, NULL);
		Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974 L_14;
		L_14 = Quaternion_LookRotation_mDB2CCA75B8E1AB98104F2A6E1A1EA57D0D1298D7(L_13, NULL);
		NullCheck(L_6);
		Transform_set_rotation_m61340DE74726CF0F9946743A727C4D444397331D(L_6, L_14, NULL);
	}

IL_0046:
	{
		// }
		return;
	}
}
// System.Void TrainingSystem::HandlePointer(UnityEngine.Vector2)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingSystem_HandlePointer_mE842E7D14812AE5C17743C4EBD099CE82BDE3996 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___0_screenPos, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Array_Sort_TisRaycastHit_t6F30BD0B38B56401CA833A1B87BD74F2ACD2F2B5_mFD3F5417D4D2204CE375C95CC2288AB4F5B8E673_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Comparison_1_t5A3269D71CFF48B1462FED00091AE93BBABC91E7_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Component_GetComponentInChildren_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_mEC365D5E42F67E647285E4DE9CEF229AD7D99D6D_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Component_GetComponentInParent_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_m8330E0FA14398E9D8FC8C7D2FAE0946FB87C406A_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CU3Ec_U3CHandlePointerU3Eb__69_0_mBC11263E546553C169A7ABEB75D41E6C4EC20F14_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CU3Ec_t94780565D3D18E0AA07794CA8B7821C0814A7E8C_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	Camera_tA92CC927D7439999BC82DBEDC0AA45B470F9E184* V_0 = NULL;
	Ray_t2B1742D7958DC05BDC3EFC7461D3593E1430DC00 V_1;
	memset((&V_1), 0, sizeof(V_1));
	RaycastHitU5BU5D_t008B8309DE422FE7567068D743D68054D5EBF1A8* V_2 = NULL;
	bool V_3 = false;
	bool V_4 = false;
	RaycastHitU5BU5D_t008B8309DE422FE7567068D743D68054D5EBF1A8* V_5 = NULL;
	int32_t V_6 = 0;
	RaycastHit_t6F30BD0B38B56401CA833A1B87BD74F2ACD2F2B5 V_7;
	memset((&V_7), 0, sizeof(V_7));
	Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* V_8 = NULL;
	bool V_9 = false;
	bool V_10 = false;
	int32_t G_B5_0 = 0;
	Comparison_1_t5A3269D71CFF48B1462FED00091AE93BBABC91E7* G_B9_0 = NULL;
	RaycastHitU5BU5D_t008B8309DE422FE7567068D743D68054D5EBF1A8* G_B9_1 = NULL;
	Comparison_1_t5A3269D71CFF48B1462FED00091AE93BBABC91E7* G_B8_0 = NULL;
	RaycastHitU5BU5D_t008B8309DE422FE7567068D743D68054D5EBF1A8* G_B8_1 = NULL;
	{
		// var cam = Camera.main;
		Camera_tA92CC927D7439999BC82DBEDC0AA45B470F9E184* L_0;
		L_0 = Camera_get_main_m52C992F18E05355ABB9EEB64A4BF2215E12762DF(NULL);
		V_0 = L_0;
		// if (cam == null) return;
		Camera_tA92CC927D7439999BC82DBEDC0AA45B470F9E184* L_1 = V_0;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_2;
		L_2 = Object_op_Equality_mB6120F782D83091EF56A198FCEBCF066DB4A9605(L_1, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_3 = L_2;
		bool L_3 = V_3;
		if (!L_3)
		{
			goto IL_0017;
		}
	}
	{
		// if (cam == null) return;
		goto IL_00d5;
	}

IL_0017:
	{
		// Ray ray = cam.ScreenPointToRay(screenPos);
		Camera_tA92CC927D7439999BC82DBEDC0AA45B470F9E184* L_4 = V_0;
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_5 = ___0_screenPos;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_6;
		L_6 = Vector2_op_Implicit_m6D9CABB2C791A192867D7A4559D132BE86DD3EB7_inline(L_5, NULL);
		NullCheck(L_4);
		Ray_t2B1742D7958DC05BDC3EFC7461D3593E1430DC00 L_7;
		L_7 = Camera_ScreenPointToRay_m2887B9A49880B7AB670C57D66B67D6A6689FE315(L_4, L_6, NULL);
		V_1 = L_7;
		// RaycastHit[] hits = Physics.RaycastAll(ray, maxDistance);
		Ray_t2B1742D7958DC05BDC3EFC7461D3593E1430DC00 L_8 = V_1;
		float L_9 = __this->___maxDistance_65;
		RaycastHitU5BU5D_t008B8309DE422FE7567068D743D68054D5EBF1A8* L_10;
		L_10 = Physics_RaycastAll_m1BBD4E474814BEC9B52B015081A256AE2FE00468(L_8, L_9, NULL);
		V_2 = L_10;
		// if (hits == null || hits.Length == 0) return;
		RaycastHitU5BU5D_t008B8309DE422FE7567068D743D68054D5EBF1A8* L_11 = V_2;
		if (!L_11)
		{
			goto IL_003b;
		}
	}
	{
		RaycastHitU5BU5D_t008B8309DE422FE7567068D743D68054D5EBF1A8* L_12 = V_2;
		NullCheck(L_12);
		G_B5_0 = ((((int32_t)(((RuntimeArray*)L_12)->max_length)) == ((int32_t)0))? 1 : 0);
		goto IL_003c;
	}

IL_003b:
	{
		G_B5_0 = 1;
	}

IL_003c:
	{
		V_4 = (bool)G_B5_0;
		bool L_13 = V_4;
		if (!L_13)
		{
			goto IL_0047;
		}
	}
	{
		// if (hits == null || hits.Length == 0) return;
		goto IL_00d5;
	}

IL_0047:
	{
		// System.Array.Sort(hits, (a, b) => a.distance.CompareTo(b.distance));
		RaycastHitU5BU5D_t008B8309DE422FE7567068D743D68054D5EBF1A8* L_14 = V_2;
		il2cpp_codegen_runtime_class_init_inline(U3CU3Ec_t94780565D3D18E0AA07794CA8B7821C0814A7E8C_il2cpp_TypeInfo_var);
		Comparison_1_t5A3269D71CFF48B1462FED00091AE93BBABC91E7* L_15 = ((U3CU3Ec_t94780565D3D18E0AA07794CA8B7821C0814A7E8C_StaticFields*)il2cpp_codegen_static_fields_for(U3CU3Ec_t94780565D3D18E0AA07794CA8B7821C0814A7E8C_il2cpp_TypeInfo_var))->___U3CU3E9__69_0_1;
		Comparison_1_t5A3269D71CFF48B1462FED00091AE93BBABC91E7* L_16 = L_15;
		G_B8_0 = L_16;
		G_B8_1 = L_14;
		if (L_16)
		{
			G_B9_0 = L_16;
			G_B9_1 = L_14;
			goto IL_0067;
		}
	}
	{
		il2cpp_codegen_runtime_class_init_inline(U3CU3Ec_t94780565D3D18E0AA07794CA8B7821C0814A7E8C_il2cpp_TypeInfo_var);
		U3CU3Ec_t94780565D3D18E0AA07794CA8B7821C0814A7E8C* L_17 = ((U3CU3Ec_t94780565D3D18E0AA07794CA8B7821C0814A7E8C_StaticFields*)il2cpp_codegen_static_fields_for(U3CU3Ec_t94780565D3D18E0AA07794CA8B7821C0814A7E8C_il2cpp_TypeInfo_var))->___U3CU3E9_0;
		Comparison_1_t5A3269D71CFF48B1462FED00091AE93BBABC91E7* L_18 = (Comparison_1_t5A3269D71CFF48B1462FED00091AE93BBABC91E7*)il2cpp_codegen_object_new(Comparison_1_t5A3269D71CFF48B1462FED00091AE93BBABC91E7_il2cpp_TypeInfo_var);
		NullCheck(L_18);
		Comparison_1__ctor_m36EAA21C7F6D0230006DB0A6024580A54685757C(L_18, L_17, (intptr_t)((void*)U3CU3Ec_U3CHandlePointerU3Eb__69_0_mBC11263E546553C169A7ABEB75D41E6C4EC20F14_RuntimeMethod_var), NULL);
		Comparison_1_t5A3269D71CFF48B1462FED00091AE93BBABC91E7* L_19 = L_18;
		((U3CU3Ec_t94780565D3D18E0AA07794CA8B7821C0814A7E8C_StaticFields*)il2cpp_codegen_static_fields_for(U3CU3Ec_t94780565D3D18E0AA07794CA8B7821C0814A7E8C_il2cpp_TypeInfo_var))->___U3CU3E9__69_0_1 = L_19;
		Il2CppCodeGenWriteBarrier((void**)(&((U3CU3Ec_t94780565D3D18E0AA07794CA8B7821C0814A7E8C_StaticFields*)il2cpp_codegen_static_fields_for(U3CU3Ec_t94780565D3D18E0AA07794CA8B7821C0814A7E8C_il2cpp_TypeInfo_var))->___U3CU3E9__69_0_1), (void*)L_19);
		G_B9_0 = L_19;
		G_B9_1 = G_B8_1;
	}

IL_0067:
	{
		Array_Sort_TisRaycastHit_t6F30BD0B38B56401CA833A1B87BD74F2ACD2F2B5_mFD3F5417D4D2204CE375C95CC2288AB4F5B8E673(G_B9_1, G_B9_0, Array_Sort_TisRaycastHit_t6F30BD0B38B56401CA833A1B87BD74F2ACD2F2B5_mFD3F5417D4D2204CE375C95CC2288AB4F5B8E673_RuntimeMethod_var);
		// foreach (var hit in hits)
		RaycastHitU5BU5D_t008B8309DE422FE7567068D743D68054D5EBF1A8* L_20 = V_2;
		V_5 = L_20;
		V_6 = 0;
		goto IL_00cd;
	}

IL_0076:
	{
		// foreach (var hit in hits)
		RaycastHitU5BU5D_t008B8309DE422FE7567068D743D68054D5EBF1A8* L_21 = V_5;
		int32_t L_22 = V_6;
		NullCheck(L_21);
		int32_t L_23 = L_22;
		RaycastHit_t6F30BD0B38B56401CA833A1B87BD74F2ACD2F2B5 L_24 = (L_21)->GetAt(static_cast<il2cpp_array_size_t>(L_23));
		V_7 = L_24;
		// var unit = hit.collider.GetComponentInParent<Unit>();
		Collider_t1CC3163924FCD6C4CC2E816373A929C1E3D55E76* L_25;
		L_25 = RaycastHit_get_collider_m84B160439BBEAB6D9E94B799F720E25C9E2D444D((&V_7), NULL);
		NullCheck(L_25);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_26;
		L_26 = Component_GetComponentInParent_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_m8330E0FA14398E9D8FC8C7D2FAE0946FB87C406A(L_25, Component_GetComponentInParent_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_m8330E0FA14398E9D8FC8C7D2FAE0946FB87C406A_RuntimeMethod_var);
		V_8 = L_26;
		// if (unit == null) unit = hit.collider.GetComponentInChildren<Unit>();
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_27 = V_8;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_28;
		L_28 = Object_op_Equality_mB6120F782D83091EF56A198FCEBCF066DB4A9605(L_27, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_9 = L_28;
		bool L_29 = V_9;
		if (!L_29)
		{
			goto IL_00ac;
		}
	}
	{
		// if (unit == null) unit = hit.collider.GetComponentInChildren<Unit>();
		Collider_t1CC3163924FCD6C4CC2E816373A929C1E3D55E76* L_30;
		L_30 = RaycastHit_get_collider_m84B160439BBEAB6D9E94B799F720E25C9E2D444D((&V_7), NULL);
		NullCheck(L_30);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_31;
		L_31 = Component_GetComponentInChildren_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_mEC365D5E42F67E647285E4DE9CEF229AD7D99D6D(L_30, Component_GetComponentInChildren_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_mEC365D5E42F67E647285E4DE9CEF229AD7D99D6D_RuntimeMethod_var);
		V_8 = L_31;
	}

IL_00ac:
	{
		// if (unit != null)
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_32 = V_8;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_33;
		L_33 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_32, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_10 = L_33;
		bool L_34 = V_10;
		if (!L_34)
		{
			goto IL_00c6;
		}
	}
	{
		// OnUnitTapped(unit);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_35 = V_8;
		VirtualActionInvoker1< Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* >::Invoke(4 /* System.Void BattleSystemBase::OnUnitTapped(Unit) */, __this, L_35);
		// return;
		goto IL_00d5;
	}

IL_00c6:
	{
		int32_t L_36 = V_6;
		V_6 = ((int32_t)il2cpp_codegen_add(L_36, 1));
	}

IL_00cd:
	{
		// foreach (var hit in hits)
		int32_t L_37 = V_6;
		RaycastHitU5BU5D_t008B8309DE422FE7567068D743D68054D5EBF1A8* L_38 = V_5;
		NullCheck(L_38);
		if ((((int32_t)L_37) < ((int32_t)((int32_t)(((RuntimeArray*)L_38)->max_length)))))
		{
			goto IL_0076;
		}
	}

IL_00d5:
	{
		// }
		return;
	}
}
// System.Void TrainingSystem::OnUnitTapped(Unit)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingSystem_OnUnitTapped_m8659951BE44209BE5523513B8E0EC80A005D0770 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* ___0_tappedUnit, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Debug_t8394C7EEAECA3689C2C9B9DE9C7166D73596276F_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral86E8795B3496D9A39C16148F2CFB39183CAD7180);
		s_Il2CppMethodInitialized = true;
	}
	bool V_0 = false;
	bool V_1 = false;
	bool V_2 = false;
	bool V_3 = false;
	bool V_4 = false;
	bool V_5 = false;
	bool V_6 = false;
	bool V_7 = false;
	bool V_8 = false;
	bool V_9 = false;
	bool V_10 = false;
	bool V_11 = false;
	int32_t G_B6_0 = 0;
	int32_t G_B9_0 = 0;
	int32_t G_B12_0 = 0;
	int32_t G_B15_0 = 0;
	int32_t G_B20_0 = 0;
	int32_t G_B25_0 = 0;
	int32_t G_B32_0 = 0;
	int32_t G_B37_0 = 0;
	int32_t G_B42_0 = 0;
	{
		// if (tappedUnit == null) return;
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_0 = ___0_tappedUnit;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_1;
		L_1 = Object_op_Equality_mB6120F782D83091EF56A198FCEBCF066DB4A9605(L_0, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_0 = L_1;
		bool L_2 = V_0;
		if (!L_2)
		{
			goto IL_0011;
		}
	}
	{
		// if (tappedUnit == null) return;
		goto IL_01cd;
	}

IL_0011:
	{
		// Debug.Log("TrainingSystem.OnUnitTapped: " + tappedUnit.unitName);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_3 = ___0_tappedUnit;
		NullCheck(L_3);
		String_t* L_4 = L_3->___unitName_4;
		String_t* L_5;
		L_5 = String_Concat_m9E3155FB84015C823606188F53B47CB44C444991(_stringLiteral86E8795B3496D9A39C16148F2CFB39183CAD7180, L_4, NULL);
		il2cpp_codegen_runtime_class_init_inline(Debug_t8394C7EEAECA3689C2C9B9DE9C7166D73596276F_il2cpp_TypeInfo_var);
		Debug_Log_m87A9A3C761FF5C43ED8A53B16190A53D08F818BB(L_5, NULL);
		// if (state == BattleState.PLAYERTURN)
		int32_t L_6 = __this->___state_56;
		V_1 = (bool)((((int32_t)L_6) == ((int32_t)1))? 1 : 0);
		bool L_7 = V_1;
		if (!L_7)
		{
			goto IL_011d;
		}
	}
	{
		// bool mageAllowed = (playersTurnsCount == 1 || playersTurnsCount == 2);
		int32_t L_8 = __this->___playersTurnsCount_54;
		if ((((int32_t)L_8) == ((int32_t)1)))
		{
			goto IL_004c;
		}
	}
	{
		int32_t L_9 = __this->___playersTurnsCount_54;
		G_B6_0 = ((((int32_t)L_9) == ((int32_t)2))? 1 : 0);
		goto IL_004d;
	}

IL_004c:
	{
		G_B6_0 = 1;
	}

IL_004d:
	{
		V_2 = (bool)G_B6_0;
		// bool warriorAllowed = (playersTurnsCount == 3 || playersTurnsCount == 4);
		int32_t L_10 = __this->___playersTurnsCount_54;
		if ((((int32_t)L_10) == ((int32_t)3)))
		{
			goto IL_0062;
		}
	}
	{
		int32_t L_11 = __this->___playersTurnsCount_54;
		G_B9_0 = ((((int32_t)L_11) == ((int32_t)4))? 1 : 0);
		goto IL_0063;
	}

IL_0062:
	{
		G_B9_0 = 1;
	}

IL_0063:
	{
		V_3 = (bool)G_B9_0;
		// bool thiefAllowed = (playersTurnsCount == 5 || playersTurnsCount == 6);
		int32_t L_12 = __this->___playersTurnsCount_54;
		if ((((int32_t)L_12) == ((int32_t)5)))
		{
			goto IL_0078;
		}
	}
	{
		int32_t L_13 = __this->___playersTurnsCount_54;
		G_B12_0 = ((((int32_t)L_13) == ((int32_t)6))? 1 : 0);
		goto IL_0079;
	}

IL_0078:
	{
		G_B12_0 = 1;
	}

IL_0079:
	{
		V_4 = (bool)G_B12_0;
		// if (tappedUnit == mage && mageAllowed && mage.currentHP > 0)
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_14 = ___0_tappedUnit;
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_15 = __this->___mage_41;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_16;
		L_16 = Object_op_Equality_mB6120F782D83091EF56A198FCEBCF066DB4A9605(L_14, L_15, NULL);
		bool L_17 = V_2;
		if (!((int32_t)((int32_t)L_16&(int32_t)L_17)))
		{
			goto IL_009b;
		}
	}
	{
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_18 = __this->___mage_41;
		NullCheck(L_18);
		int32_t L_19 = L_18->___currentHP_8;
		G_B15_0 = ((((int32_t)L_19) > ((int32_t)0))? 1 : 0);
		goto IL_009c;
	}

IL_009b:
	{
		G_B15_0 = 0;
	}

IL_009c:
	{
		V_5 = (bool)G_B15_0;
		bool L_20 = V_5;
		if (!L_20)
		{
			goto IL_00af;
		}
	}
	{
		// SelectMageByTap();
		TrainingSystem_SelectMageByTap_m2B68FD8715CC90FC5638E9D8FDB335F11C5ED03C(__this, NULL);
		// return;
		goto IL_01cd;
	}

IL_00af:
	{
		// if (tappedUnit == warrior && warriorAllowed && warrior.currentHP > 0)
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_21 = ___0_tappedUnit;
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_22 = __this->___warrior_43;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_23;
		L_23 = Object_op_Equality_mB6120F782D83091EF56A198FCEBCF066DB4A9605(L_21, L_22, NULL);
		bool L_24 = V_3;
		if (!((int32_t)((int32_t)L_23&(int32_t)L_24)))
		{
			goto IL_00cf;
		}
	}
	{
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_25 = __this->___warrior_43;
		NullCheck(L_25);
		int32_t L_26 = L_25->___currentHP_8;
		G_B20_0 = ((((int32_t)L_26) > ((int32_t)0))? 1 : 0);
		goto IL_00d0;
	}

IL_00cf:
	{
		G_B20_0 = 0;
	}

IL_00d0:
	{
		V_6 = (bool)G_B20_0;
		bool L_27 = V_6;
		if (!L_27)
		{
			goto IL_00e3;
		}
	}
	{
		// SelectWarriorByTap();
		TrainingSystem_SelectWarriorByTap_m5045DF79182FD53094D24A6F116545C2E94F6486(__this, NULL);
		// return;
		goto IL_01cd;
	}

IL_00e3:
	{
		// if (tappedUnit == thief && thiefAllowed && thief.currentHP > 0)
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_28 = ___0_tappedUnit;
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_29 = __this->___thief_45;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_30;
		L_30 = Object_op_Equality_mB6120F782D83091EF56A198FCEBCF066DB4A9605(L_28, L_29, NULL);
		bool L_31 = V_4;
		if (!((int32_t)((int32_t)L_30&(int32_t)L_31)))
		{
			goto IL_0104;
		}
	}
	{
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_32 = __this->___thief_45;
		NullCheck(L_32);
		int32_t L_33 = L_32->___currentHP_8;
		G_B25_0 = ((((int32_t)L_33) > ((int32_t)0))? 1 : 0);
		goto IL_0105;
	}

IL_0104:
	{
		G_B25_0 = 0;
	}

IL_0105:
	{
		V_7 = (bool)G_B25_0;
		bool L_34 = V_7;
		if (!L_34)
		{
			goto IL_0118;
		}
	}
	{
		// SelectThiefByTap();
		TrainingSystem_SelectThiefByTap_m68E0C0AC7AF8BF1817DEA5548DC13CB56048FEA6(__this, NULL);
		// return;
		goto IL_01cd;
	}

IL_0118:
	{
		// return;
		goto IL_01cd;
	}

IL_011d:
	{
		// if (awaitingTarget)
		bool L_35 = __this->___awaitingTarget_66;
		V_8 = L_35;
		bool L_36 = V_8;
		if (!L_36)
		{
			goto IL_01cd;
		}
	}
	{
		// if (playersTurnsCount == 1 && tappedUnit == spiderOne)
		int32_t L_37 = __this->___playersTurnsCount_54;
		if ((!(((uint32_t)L_37) == ((uint32_t)1))))
		{
			goto IL_0144;
		}
	}
	{
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_38 = ___0_tappedUnit;
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_39 = __this->___spiderOne_44;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_40;
		L_40 = Object_op_Equality_mB6120F782D83091EF56A198FCEBCF066DB4A9605(L_38, L_39, NULL);
		G_B32_0 = ((int32_t)(L_40));
		goto IL_0145;
	}

IL_0144:
	{
		G_B32_0 = 0;
	}

IL_0145:
	{
		V_9 = (bool)G_B32_0;
		bool L_41 = V_9;
		if (!L_41)
		{
			goto IL_0162;
		}
	}
	{
		// awaitingTarget = false;
		__this->___awaitingTarget_66 = (bool)0;
		// StartCoroutine(PlayerAttack());
		RuntimeObject* L_42;
		L_42 = TrainingSystem_PlayerAttack_mF75B9D84D605145E2AAB65125FE1841E63EF2FD7(__this, NULL);
		Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B* L_43;
		L_43 = MonoBehaviour_StartCoroutine_m4CAFF732AA28CD3BDC5363B44A863575530EC812(__this, L_42, NULL);
		// return;
		goto IL_01cd;
	}

IL_0162:
	{
		// if (playersTurnsCount == 4 && tappedUnit == sorcerer)
		int32_t L_44 = __this->___playersTurnsCount_54;
		if ((!(((uint32_t)L_44) == ((uint32_t)4))))
		{
			goto IL_0179;
		}
	}
	{
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_45 = ___0_tappedUnit;
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_46 = __this->___sorcerer_42;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_47;
		L_47 = Object_op_Equality_mB6120F782D83091EF56A198FCEBCF066DB4A9605(L_45, L_46, NULL);
		G_B37_0 = ((int32_t)(L_47));
		goto IL_017a;
	}

IL_0179:
	{
		G_B37_0 = 0;
	}

IL_017a:
	{
		V_10 = (bool)G_B37_0;
		bool L_48 = V_10;
		if (!L_48)
		{
			goto IL_0197;
		}
	}
	{
		// awaitingTarget = false;
		__this->___awaitingTarget_66 = (bool)0;
		// StartCoroutine(PlayerAttack());
		RuntimeObject* L_49;
		L_49 = TrainingSystem_PlayerAttack_mF75B9D84D605145E2AAB65125FE1841E63EF2FD7(__this, NULL);
		Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B* L_50;
		L_50 = MonoBehaviour_StartCoroutine_m4CAFF732AA28CD3BDC5363B44A863575530EC812(__this, L_49, NULL);
		// return;
		goto IL_01cd;
	}

IL_0197:
	{
		// if (playersTurnsCount == 6 && tappedUnit == spiderTwo)
		int32_t L_51 = __this->___playersTurnsCount_54;
		if ((!(((uint32_t)L_51) == ((uint32_t)6))))
		{
			goto IL_01ae;
		}
	}
	{
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_52 = ___0_tappedUnit;
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_53 = __this->___spiderTwo_46;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_54;
		L_54 = Object_op_Equality_mB6120F782D83091EF56A198FCEBCF066DB4A9605(L_52, L_53, NULL);
		G_B42_0 = ((int32_t)(L_54));
		goto IL_01af;
	}

IL_01ae:
	{
		G_B42_0 = 0;
	}

IL_01af:
	{
		V_11 = (bool)G_B42_0;
		bool L_55 = V_11;
		if (!L_55)
		{
			goto IL_01cc;
		}
	}
	{
		// awaitingTarget = false;
		__this->___awaitingTarget_66 = (bool)0;
		// StartCoroutine(PlayerAttack());
		RuntimeObject* L_56;
		L_56 = TrainingSystem_PlayerAttack_mF75B9D84D605145E2AAB65125FE1841E63EF2FD7(__this, NULL);
		Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B* L_57;
		L_57 = MonoBehaviour_StartCoroutine_m4CAFF732AA28CD3BDC5363B44A863575530EC812(__this, L_56, NULL);
		// return;
		goto IL_01cd;
	}

IL_01cc:
	{
	}

IL_01cd:
	{
		// }
		return;
	}
}
// System.Void TrainingSystem::SelectMageByTap()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingSystem_SelectMageByTap_m2B68FD8715CC90FC5638E9D8FDB335F11C5ED03C (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_FindObjectOfType_TisTrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC_m9DB0D2725B3557294BD88D6D1AFDE4DDC9807EDF_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	bool V_0 = false;
	bool V_1 = false;
	TrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC* G_B6_0 = NULL;
	TrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC* G_B5_0 = NULL;
	{
		// if (mageBorder != null) mageBorder.gameObject.SetActive(true);
		Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E* L_0 = __this->___mageBorder_26;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_1;
		L_1 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_0, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_0 = L_1;
		bool L_2 = V_0;
		if (!L_2)
		{
			goto IL_0023;
		}
	}
	{
		// if (mageBorder != null) mageBorder.gameObject.SetActive(true);
		Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E* L_3 = __this->___mageBorder_26;
		NullCheck(L_3);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_4;
		L_4 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_3, NULL);
		NullCheck(L_4);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_4, (bool)1, NULL);
	}

IL_0023:
	{
		// if (mageIconButton != null) mageIconButton.enabled = false;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_5 = __this->___mageIconButton_14;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_6;
		L_6 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_5, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_1 = L_6;
		bool L_7 = V_1;
		if (!L_7)
		{
			goto IL_0040;
		}
	}
	{
		// if (mageIconButton != null) mageIconButton.enabled = false;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_8 = __this->___mageIconButton_14;
		NullCheck(L_8);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_8, (bool)0, NULL);
	}

IL_0040:
	{
		// state = BattleState.MAGETURN;
		__this->___state_56 = 2;
		// FindObjectOfType<TrainingDialogManager>()?.DisplayNextSentence();
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		TrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC* L_9;
		L_9 = Object_FindObjectOfType_TisTrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC_m9DB0D2725B3557294BD88D6D1AFDE4DDC9807EDF(Object_FindObjectOfType_TisTrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC_m9DB0D2725B3557294BD88D6D1AFDE4DDC9807EDF_RuntimeMethod_var);
		TrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC* L_10 = L_9;
		G_B5_0 = L_10;
		if (L_10)
		{
			G_B6_0 = L_10;
			goto IL_0052;
		}
	}
	{
		goto IL_0058;
	}

IL_0052:
	{
		NullCheck(G_B6_0);
		TrainingDialogManager_DisplayNextSentence_mDB81E7E74DACD93451CC8D79211062D759FC9DA8(G_B6_0, NULL);
	}

IL_0058:
	{
		// MageTurn();
		TrainingSystem_MageTurn_mEB2421148434E5426C298C48BC4663B16FDA4E88(__this, NULL);
		// }
		return;
	}
}
// System.Void TrainingSystem::SelectWarriorByTap()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingSystem_SelectWarriorByTap_m5045DF79182FD53094D24A6F116545C2E94F6486 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	bool V_0 = false;
	bool V_1 = false;
	{
		// if (warriorBorder != null) warriorBorder.gameObject.SetActive(true);
		Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E* L_0 = __this->___warriorBorder_27;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_1;
		L_1 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_0, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_0 = L_1;
		bool L_2 = V_0;
		if (!L_2)
		{
			goto IL_0023;
		}
	}
	{
		// if (warriorBorder != null) warriorBorder.gameObject.SetActive(true);
		Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E* L_3 = __this->___warriorBorder_27;
		NullCheck(L_3);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_4;
		L_4 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_3, NULL);
		NullCheck(L_4);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_4, (bool)1, NULL);
	}

IL_0023:
	{
		// if (warriorIconButton != null) warriorIconButton.enabled = false;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_5 = __this->___warriorIconButton_15;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_6;
		L_6 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_5, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_1 = L_6;
		bool L_7 = V_1;
		if (!L_7)
		{
			goto IL_0040;
		}
	}
	{
		// if (warriorIconButton != null) warriorIconButton.enabled = false;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_8 = __this->___warriorIconButton_15;
		NullCheck(L_8);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_8, (bool)0, NULL);
	}

IL_0040:
	{
		// state = BattleState.WARRIORTURN;
		__this->___state_56 = 3;
		// WarriorTurn();
		TrainingSystem_WarriorTurn_mD4DE29358B294F7D6E23872556E8CCB26B0DF1E0(__this, NULL);
		// }
		return;
	}
}
// System.Void TrainingSystem::SelectThiefByTap()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingSystem_SelectThiefByTap_m68E0C0AC7AF8BF1817DEA5548DC13CB56048FEA6 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	bool V_0 = false;
	bool V_1 = false;
	{
		// if (thiefBorder != null) thiefBorder.gameObject.SetActive(true);
		Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E* L_0 = __this->___thiefBorder_28;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_1;
		L_1 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_0, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_0 = L_1;
		bool L_2 = V_0;
		if (!L_2)
		{
			goto IL_0023;
		}
	}
	{
		// if (thiefBorder != null) thiefBorder.gameObject.SetActive(true);
		Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E* L_3 = __this->___thiefBorder_28;
		NullCheck(L_3);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_4;
		L_4 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_3, NULL);
		NullCheck(L_4);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_4, (bool)1, NULL);
	}

IL_0023:
	{
		// if (thiefIconButton != null) thiefIconButton.enabled = false;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_5 = __this->___thiefIconButton_16;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_6;
		L_6 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_5, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_1 = L_6;
		bool L_7 = V_1;
		if (!L_7)
		{
			goto IL_0040;
		}
	}
	{
		// if (thiefIconButton != null) thiefIconButton.enabled = false;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_8 = __this->___thiefIconButton_16;
		NullCheck(L_8);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_8, (bool)0, NULL);
	}

IL_0040:
	{
		// state = BattleState.THIEFTURN;
		__this->___state_56 = 4;
		// ThiefTurn();
		TrainingSystem_ThiefTurn_m29E80D6A37E0FEE42B3B2E530F5BD5A9F3A6BEDC(__this, NULL);
		// }
		return;
	}
}
// System.Collections.IEnumerator TrainingSystem::EnemyTurn()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* TrainingSystem_EnemyTurn_m6D02235869F13C3D209F3EADBF8E342580314BB6 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CEnemyTurnU3Ed__74_tE76B419612FD83220CEED596987F89ABB2A3BA80_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		U3CEnemyTurnU3Ed__74_tE76B419612FD83220CEED596987F89ABB2A3BA80* L_0 = (U3CEnemyTurnU3Ed__74_tE76B419612FD83220CEED596987F89ABB2A3BA80*)il2cpp_codegen_object_new(U3CEnemyTurnU3Ed__74_tE76B419612FD83220CEED596987F89ABB2A3BA80_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3CEnemyTurnU3Ed__74__ctor_mA41F86643C60D53BA0BC36C761EB571D77CEC250(L_0, 0, NULL);
		U3CEnemyTurnU3Ed__74_tE76B419612FD83220CEED596987F89ABB2A3BA80* L_1 = L_0;
		NullCheck(L_1);
		L_1->___U3CU3E4__this_2 = __this;
		Il2CppCodeGenWriteBarrier((void**)(&L_1->___U3CU3E4__this_2), (void*)__this);
		return L_1;
	}
}
// System.Void TrainingSystem::EndBattle()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingSystem_EndBattle_m6E9940A9626229184771D7C20C72ACF1C11B7855 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_FindObjectOfType_TisTrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC_m9DB0D2725B3557294BD88D6D1AFDE4DDC9807EDF_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral6E2326DF2C19926364CBA96A4CCC104010D5D408);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralFF2C0F141295326FB2DA04432363D518914D6CB0);
		s_Il2CppMethodInitialized = true;
	}
	bool V_0 = false;
	TrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC* G_B3_0 = NULL;
	TrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC* G_B2_0 = NULL;
	{
		// if (state == BattleState.WON)
		int32_t L_0 = __this->___state_56;
		V_0 = (bool)((((int32_t)L_0) == ((int32_t)6))? 1 : 0);
		bool L_1 = V_0;
		if (!L_1)
		{
			goto IL_0042;
		}
	}
	{
		// FindObjectOfType<AudioManager>().Play("EnemyDeath");
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* L_2;
		L_2 = Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473(Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_m5A9F650F57395B32FB586DAD88B4B08515145473_RuntimeMethod_var);
		NullCheck(L_2);
		AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F(L_2, _stringLiteralFF2C0F141295326FB2DA04432363D518914D6CB0, NULL);
		// dialogueWindow.text = "?? ???????? ?????!";
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_3 = __this->___dialogueWindow_47;
		NullCheck(L_3);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_3, _stringLiteral6E2326DF2C19926364CBA96A4CCC104010D5D408);
		// FindObjectOfType<TrainingDialogManager>()?.DisplayNextSentence();
		TrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC* L_4;
		L_4 = Object_FindObjectOfType_TisTrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC_m9DB0D2725B3557294BD88D6D1AFDE4DDC9807EDF(Object_FindObjectOfType_TisTrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC_m9DB0D2725B3557294BD88D6D1AFDE4DDC9807EDF_RuntimeMethod_var);
		TrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC* L_5 = L_4;
		G_B2_0 = L_5;
		if (L_5)
		{
			G_B3_0 = L_5;
			goto IL_003b;
		}
	}
	{
		goto IL_0041;
	}

IL_003b:
	{
		NullCheck(G_B3_0);
		TrainingDialogManager_DisplayNextSentence_mDB81E7E74DACD93451CC8D79211062D759FC9DA8(G_B3_0, NULL);
	}

IL_0041:
	{
	}

IL_0042:
	{
		// }
		return;
	}
}
// System.Void TrainingSystem::PlayerTurn()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingSystem_PlayerTurn_m61D04CBAFAF1AD8FB483C9DF20223D794850E3B4 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_FindObjectOfType_TisTrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC_m9DB0D2725B3557294BD88D6D1AFDE4DDC9807EDF_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral5E83B554F6EFDD377C59AE0FFCB8F1ABA2687B20);
		s_Il2CppMethodInitialized = true;
	}
	bool V_0 = false;
	bool V_1 = false;
	bool V_2 = false;
	bool V_3 = false;
	bool V_4 = false;
	bool V_5 = false;
	bool V_6 = false;
	bool V_7 = false;
	bool V_8 = false;
	bool V_9 = false;
	int32_t G_B6_0 = 0;
	TrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC* G_B9_0 = NULL;
	TrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC* G_B8_0 = NULL;
	int32_t G_B14_0 = 0;
	int32_t G_B19_0 = 0;
	int32_t G_B24_0 = 0;
	int32_t G_B29_0 = 0;
	int32_t G_B34_0 = 0;
	int32_t G_B39_0 = 0;
	{
		// dialogueWindow.text = "?????? ?????:";
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_0 = __this->___dialogueWindow_47;
		NullCheck(L_0);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_0, _stringLiteral5E83B554F6EFDD377C59AE0FFCB8F1ABA2687B20);
		// playersTurnsCount++;
		int32_t L_1 = __this->___playersTurnsCount_54;
		__this->___playersTurnsCount_54 = ((int32_t)il2cpp_codegen_add(L_1, 1));
		// if (playersTurnsCount == 2 ||
		//     playersTurnsCount == 3 ||
		//     playersTurnsCount == 4 ||
		//     playersTurnsCount == 5 ||
		//     playersTurnsCount == 6)
		int32_t L_2 = __this->___playersTurnsCount_54;
		if ((((int32_t)L_2) == ((int32_t)2)))
		{
			goto IL_004f;
		}
	}
	{
		int32_t L_3 = __this->___playersTurnsCount_54;
		if ((((int32_t)L_3) == ((int32_t)3)))
		{
			goto IL_004f;
		}
	}
	{
		int32_t L_4 = __this->___playersTurnsCount_54;
		if ((((int32_t)L_4) == ((int32_t)4)))
		{
			goto IL_004f;
		}
	}
	{
		int32_t L_5 = __this->___playersTurnsCount_54;
		if ((((int32_t)L_5) == ((int32_t)5)))
		{
			goto IL_004f;
		}
	}
	{
		int32_t L_6 = __this->___playersTurnsCount_54;
		G_B6_0 = ((((int32_t)L_6) == ((int32_t)6))? 1 : 0);
		goto IL_0050;
	}

IL_004f:
	{
		G_B6_0 = 1;
	}

IL_0050:
	{
		V_0 = (bool)G_B6_0;
		bool L_7 = V_0;
		if (!L_7)
		{
			goto IL_0067;
		}
	}
	{
		// FindObjectOfType<TrainingDialogManager>()?.DisplayNextSentence();
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		TrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC* L_8;
		L_8 = Object_FindObjectOfType_TisTrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC_m9DB0D2725B3557294BD88D6D1AFDE4DDC9807EDF(Object_FindObjectOfType_TisTrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC_m9DB0D2725B3557294BD88D6D1AFDE4DDC9807EDF_RuntimeMethod_var);
		TrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC* L_9 = L_8;
		G_B8_0 = L_9;
		if (L_9)
		{
			G_B9_0 = L_9;
			goto IL_0060;
		}
	}
	{
		goto IL_0066;
	}

IL_0060:
	{
		NullCheck(G_B9_0);
		TrainingDialogManager_DisplayNextSentence_mDB81E7E74DACD93451CC8D79211062D759FC9DA8(G_B9_0, NULL);
	}

IL_0066:
	{
	}

IL_0067:
	{
		// if (playersTurnsCount == 1 || playersTurnsCount == 2)
		int32_t L_10 = __this->___playersTurnsCount_54;
		if ((((int32_t)L_10) == ((int32_t)1)))
		{
			goto IL_007b;
		}
	}
	{
		int32_t L_11 = __this->___playersTurnsCount_54;
		G_B14_0 = ((((int32_t)L_11) == ((int32_t)2))? 1 : 0);
		goto IL_007c;
	}

IL_007b:
	{
		G_B14_0 = 1;
	}

IL_007c:
	{
		V_1 = (bool)G_B14_0;
		bool L_12 = V_1;
		if (!L_12)
		{
			goto IL_00ae;
		}
	}
	{
		// mageIconButton.enabled = true;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_13 = __this->___mageIconButton_14;
		NullCheck(L_13);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_13, (bool)1, NULL);
		// warriorIconButton.enabled = false;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_14 = __this->___warriorIconButton_15;
		NullCheck(L_14);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_14, (bool)0, NULL);
		// thiefIconButton.enabled = false;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_15 = __this->___thiefIconButton_16;
		NullCheck(L_15);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_15, (bool)0, NULL);
		goto IL_0134;
	}

IL_00ae:
	{
		// else if (playersTurnsCount == 3 || playersTurnsCount == 4)
		int32_t L_16 = __this->___playersTurnsCount_54;
		if ((((int32_t)L_16) == ((int32_t)3)))
		{
			goto IL_00c2;
		}
	}
	{
		int32_t L_17 = __this->___playersTurnsCount_54;
		G_B19_0 = ((((int32_t)L_17) == ((int32_t)4))? 1 : 0);
		goto IL_00c3;
	}

IL_00c2:
	{
		G_B19_0 = 1;
	}

IL_00c3:
	{
		V_2 = (bool)G_B19_0;
		bool L_18 = V_2;
		if (!L_18)
		{
			goto IL_00f2;
		}
	}
	{
		// mageIconButton.enabled = false;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_19 = __this->___mageIconButton_14;
		NullCheck(L_19);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_19, (bool)0, NULL);
		// warriorIconButton.enabled = true;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_20 = __this->___warriorIconButton_15;
		NullCheck(L_20);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_20, (bool)1, NULL);
		// thiefIconButton.enabled = false;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_21 = __this->___thiefIconButton_16;
		NullCheck(L_21);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_21, (bool)0, NULL);
		goto IL_0134;
	}

IL_00f2:
	{
		// else if (playersTurnsCount == 5 || playersTurnsCount == 6)
		int32_t L_22 = __this->___playersTurnsCount_54;
		if ((((int32_t)L_22) == ((int32_t)5)))
		{
			goto IL_0106;
		}
	}
	{
		int32_t L_23 = __this->___playersTurnsCount_54;
		G_B24_0 = ((((int32_t)L_23) == ((int32_t)6))? 1 : 0);
		goto IL_0107;
	}

IL_0106:
	{
		G_B24_0 = 1;
	}

IL_0107:
	{
		V_3 = (bool)G_B24_0;
		bool L_24 = V_3;
		if (!L_24)
		{
			goto IL_0134;
		}
	}
	{
		// mageIconButton.enabled = false;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_25 = __this->___mageIconButton_14;
		NullCheck(L_25);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_25, (bool)0, NULL);
		// warriorIconButton.enabled = false;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_26 = __this->___warriorIconButton_15;
		NullCheck(L_26);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_26, (bool)0, NULL);
		// thiefIconButton.enabled = true;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_27 = __this->___thiefIconButton_16;
		NullCheck(L_27);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_27, (bool)1, NULL);
	}

IL_0134:
	{
		// if (sorcerer != null && sorcerer.currentHP <= 0)
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_28 = __this->___sorcerer_42;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_29;
		L_29 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_28, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		if (!L_29)
		{
			goto IL_0155;
		}
	}
	{
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_30 = __this->___sorcerer_42;
		NullCheck(L_30);
		int32_t L_31 = L_30->___currentHP_8;
		G_B29_0 = ((((int32_t)((((int32_t)L_31) > ((int32_t)0))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		goto IL_0156;
	}

IL_0155:
	{
		G_B29_0 = 0;
	}

IL_0156:
	{
		V_4 = (bool)G_B29_0;
		bool L_32 = V_4;
		if (!L_32)
		{
			goto IL_016b;
		}
	}
	{
		// sorcererIconButton.interactable = false;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_33 = __this->___sorcererIconButton_17;
		NullCheck(L_33);
		Selectable_set_interactable_m8DD581C1AD99B2EFA8B3EE9AF69EDDF26688B492(L_33, (bool)0, NULL);
	}

IL_016b:
	{
		// if (spiderOne != null && spiderOne.currentHP <= 0)
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_34 = __this->___spiderOne_44;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_35;
		L_35 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_34, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		if (!L_35)
		{
			goto IL_018c;
		}
	}
	{
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_36 = __this->___spiderOne_44;
		NullCheck(L_36);
		int32_t L_37 = L_36->___currentHP_8;
		G_B34_0 = ((((int32_t)((((int32_t)L_37) > ((int32_t)0))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		goto IL_018d;
	}

IL_018c:
	{
		G_B34_0 = 0;
	}

IL_018d:
	{
		V_5 = (bool)G_B34_0;
		bool L_38 = V_5;
		if (!L_38)
		{
			goto IL_01a2;
		}
	}
	{
		// spiderOneIconButton.interactable = false;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_39 = __this->___spiderOneIconButton_18;
		NullCheck(L_39);
		Selectable_set_interactable_m8DD581C1AD99B2EFA8B3EE9AF69EDDF26688B492(L_39, (bool)0, NULL);
	}

IL_01a2:
	{
		// if (spiderTwo != null && spiderTwo.currentHP <= 0)
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_40 = __this->___spiderTwo_46;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_41;
		L_41 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_40, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		if (!L_41)
		{
			goto IL_01c3;
		}
	}
	{
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_42 = __this->___spiderTwo_46;
		NullCheck(L_42);
		int32_t L_43 = L_42->___currentHP_8;
		G_B39_0 = ((((int32_t)((((int32_t)L_43) > ((int32_t)0))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		goto IL_01c4;
	}

IL_01c3:
	{
		G_B39_0 = 0;
	}

IL_01c4:
	{
		V_6 = (bool)G_B39_0;
		bool L_44 = V_6;
		if (!L_44)
		{
			goto IL_01d9;
		}
	}
	{
		// spiderTwoIconButton.interactable = false;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_45 = __this->___spiderTwoIconButton_19;
		NullCheck(L_45);
		Selectable_set_interactable_m8DD581C1AD99B2EFA8B3EE9AF69EDDF26688B492(L_45, (bool)0, NULL);
	}

IL_01d9:
	{
		// if (mageBorder != null) mageBorder.gameObject.SetActive(false);
		Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E* L_46 = __this->___mageBorder_26;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_47;
		L_47 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_46, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_7 = L_47;
		bool L_48 = V_7;
		if (!L_48)
		{
			goto IL_01fd;
		}
	}
	{
		// if (mageBorder != null) mageBorder.gameObject.SetActive(false);
		Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E* L_49 = __this->___mageBorder_26;
		NullCheck(L_49);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_50;
		L_50 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_49, NULL);
		NullCheck(L_50);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_50, (bool)0, NULL);
	}

IL_01fd:
	{
		// if (warriorBorder != null) warriorBorder.gameObject.SetActive(false);
		Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E* L_51 = __this->___warriorBorder_27;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_52;
		L_52 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_51, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_8 = L_52;
		bool L_53 = V_8;
		if (!L_53)
		{
			goto IL_0221;
		}
	}
	{
		// if (warriorBorder != null) warriorBorder.gameObject.SetActive(false);
		Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E* L_54 = __this->___warriorBorder_27;
		NullCheck(L_54);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_55;
		L_55 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_54, NULL);
		NullCheck(L_55);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_55, (bool)0, NULL);
	}

IL_0221:
	{
		// if (thiefBorder != null) thiefBorder.gameObject.SetActive(false);
		Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E* L_56 = __this->___thiefBorder_28;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_57;
		L_57 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_56, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_9 = L_57;
		bool L_58 = V_9;
		if (!L_58)
		{
			goto IL_0245;
		}
	}
	{
		// if (thiefBorder != null) thiefBorder.gameObject.SetActive(false);
		Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E* L_59 = __this->___thiefBorder_28;
		NullCheck(L_59);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_60;
		L_60 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_59, NULL);
		NullCheck(L_60);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_60, (bool)0, NULL);
	}

IL_0245:
	{
		// awaitingTarget = false;
		__this->___awaitingTarget_66 = (bool)0;
		// }
		return;
	}
}
// System.Void TrainingSystem::MageTurn()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingSystem_MageTurn_mEB2421148434E5426C298C48BC4663B16FDA4E88 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralE81ECCAC51B7613735E3C8352C9F9BAF08476E13);
		s_Il2CppMethodInitialized = true;
	}
	bool V_0 = false;
	bool V_1 = false;
	{
		// dialogueWindow.text = "???????? ????????:";
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_0 = __this->___dialogueWindow_47;
		NullCheck(L_0);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_0, _stringLiteralE81ECCAC51B7613735E3C8352C9F9BAF08476E13);
		// if (playersTurnsCount == 1)
		int32_t L_1 = __this->___playersTurnsCount_54;
		V_0 = (bool)((((int32_t)L_1) == ((int32_t)1))? 1 : 0);
		bool L_2 = V_0;
		if (!L_2)
		{
			goto IL_005f;
		}
	}
	{
		// attackButton.gameObject.SetActive(true);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_3 = __this->___attackButton_10;
		NullCheck(L_3);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_4;
		L_4 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_3, NULL);
		NullCheck(L_4);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_4, (bool)1, NULL);
		// healButton.gameObject.SetActive(true);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_5 = __this->___healButton_11;
		NullCheck(L_5);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_6;
		L_6 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_5, NULL);
		NullCheck(L_6);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_6, (bool)1, NULL);
		// healButton.interactable = false;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_7 = __this->___healButton_11;
		NullCheck(L_7);
		Selectable_set_interactable_m8DD581C1AD99B2EFA8B3EE9AF69EDDF26688B492(L_7, (bool)0, NULL);
		// spiderOneIconButton.enabled = true;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_8 = __this->___spiderOneIconButton_18;
		NullCheck(L_8);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_8, (bool)1, NULL);
	}

IL_005f:
	{
		// if (playersTurnsCount == 2)
		int32_t L_9 = __this->___playersTurnsCount_54;
		V_1 = (bool)((((int32_t)L_9) == ((int32_t)2))? 1 : 0);
		bool L_10 = V_1;
		if (!L_10)
		{
			goto IL_00ac;
		}
	}
	{
		// attackButton.gameObject.SetActive(true);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_11 = __this->___attackButton_10;
		NullCheck(L_11);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_12;
		L_12 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_11, NULL);
		NullCheck(L_12);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_12, (bool)1, NULL);
		// healButton.gameObject.SetActive(true);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_13 = __this->___healButton_11;
		NullCheck(L_13);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_14;
		L_14 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_13, NULL);
		NullCheck(L_14);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_14, (bool)1, NULL);
		// healButton.interactable = true;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_15 = __this->___healButton_11;
		NullCheck(L_15);
		Selectable_set_interactable_m8DD581C1AD99B2EFA8B3EE9AF69EDDF26688B492(L_15, (bool)1, NULL);
		// attackButton.interactable = false;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_16 = __this->___attackButton_10;
		NullCheck(L_16);
		Selectable_set_interactable_m8DD581C1AD99B2EFA8B3EE9AF69EDDF26688B492(L_16, (bool)0, NULL);
	}

IL_00ac:
	{
		// }
		return;
	}
}
// System.Void TrainingSystem::WarriorTurn()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingSystem_WarriorTurn_mD4DE29358B294F7D6E23872556E8CCB26B0DF1E0 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralE81ECCAC51B7613735E3C8352C9F9BAF08476E13);
		s_Il2CppMethodInitialized = true;
	}
	bool V_0 = false;
	bool V_1 = false;
	{
		// dialogueWindow.text = "???????? ????????:";
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_0 = __this->___dialogueWindow_47;
		NullCheck(L_0);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_0, _stringLiteralE81ECCAC51B7613735E3C8352C9F9BAF08476E13);
		// if (playersTurnsCount == 3)
		int32_t L_1 = __this->___playersTurnsCount_54;
		V_0 = (bool)((((int32_t)L_1) == ((int32_t)3))? 1 : 0);
		bool L_2 = V_0;
		if (!L_2)
		{
			goto IL_0045;
		}
	}
	{
		// attackButton.gameObject.SetActive(true);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_3 = __this->___attackButton_10;
		NullCheck(L_3);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_4;
		L_4 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_3, NULL);
		NullCheck(L_4);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_4, (bool)1, NULL);
		// blockButton.gameObject.SetActive(true);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_5 = __this->___blockButton_12;
		NullCheck(L_5);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_6;
		L_6 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_5, NULL);
		NullCheck(L_6);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_6, (bool)1, NULL);
	}

IL_0045:
	{
		// if (playersTurnsCount == 4)
		int32_t L_7 = __this->___playersTurnsCount_54;
		V_1 = (bool)((((int32_t)L_7) == ((int32_t)4))? 1 : 0);
		bool L_8 = V_1;
		if (!L_8)
		{
			goto IL_009f;
		}
	}
	{
		// attackButton.gameObject.SetActive(true);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_9 = __this->___attackButton_10;
		NullCheck(L_9);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_10;
		L_10 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_9, NULL);
		NullCheck(L_10);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_10, (bool)1, NULL);
		// blockButton.gameObject.SetActive(true);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_11 = __this->___blockButton_12;
		NullCheck(L_11);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_12;
		L_12 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_11, NULL);
		NullCheck(L_12);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_12, (bool)1, NULL);
		// sorcererIconButton.enabled = true;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_13 = __this->___sorcererIconButton_17;
		NullCheck(L_13);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_13, (bool)1, NULL);
		// blockButton.interactable = false;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_14 = __this->___blockButton_12;
		NullCheck(L_14);
		Selectable_set_interactable_m8DD581C1AD99B2EFA8B3EE9AF69EDDF26688B492(L_14, (bool)0, NULL);
		// attackButton.interactable = true;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_15 = __this->___attackButton_10;
		NullCheck(L_15);
		Selectable_set_interactable_m8DD581C1AD99B2EFA8B3EE9AF69EDDF26688B492(L_15, (bool)1, NULL);
	}

IL_009f:
	{
		// }
		return;
	}
}
// System.Void TrainingSystem::ThiefTurn()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingSystem_ThiefTurn_m29E80D6A37E0FEE42B3B2E530F5BD5A9F3A6BEDC (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralE81ECCAC51B7613735E3C8352C9F9BAF08476E13);
		s_Il2CppMethodInitialized = true;
	}
	bool V_0 = false;
	bool V_1 = false;
	{
		// dialogueWindow.text = "???????? ????????:";
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_0 = __this->___dialogueWindow_47;
		NullCheck(L_0);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_0, _stringLiteralE81ECCAC51B7613735E3C8352C9F9BAF08476E13);
		// if (playersTurnsCount == 5)
		int32_t L_1 = __this->___playersTurnsCount_54;
		V_0 = (bool)((((int32_t)L_1) == ((int32_t)5))? 1 : 0);
		bool L_2 = V_0;
		if (!L_2)
		{
			goto IL_0045;
		}
	}
	{
		// attackButton.gameObject.SetActive(true);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_3 = __this->___attackButton_10;
		NullCheck(L_3);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_4;
		L_4 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_3, NULL);
		NullCheck(L_4);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_4, (bool)1, NULL);
		// vanishButton.gameObject.SetActive(true);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_5 = __this->___vanishButton_13;
		NullCheck(L_5);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_6;
		L_6 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_5, NULL);
		NullCheck(L_6);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_6, (bool)1, NULL);
	}

IL_0045:
	{
		// if (playersTurnsCount == 6)
		int32_t L_7 = __this->___playersTurnsCount_54;
		V_1 = (bool)((((int32_t)L_7) == ((int32_t)6))? 1 : 0);
		bool L_8 = V_1;
		if (!L_8)
		{
			goto IL_009f;
		}
	}
	{
		// attackButton.gameObject.SetActive(true);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_9 = __this->___attackButton_10;
		NullCheck(L_9);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_10;
		L_10 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_9, NULL);
		NullCheck(L_10);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_10, (bool)1, NULL);
		// vanishButton.gameObject.SetActive(true);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_11 = __this->___vanishButton_13;
		NullCheck(L_11);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_12;
		L_12 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_11, NULL);
		NullCheck(L_12);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_12, (bool)1, NULL);
		// spiderTwoIconButton.enabled = true;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_13 = __this->___spiderTwoIconButton_19;
		NullCheck(L_13);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_13, (bool)1, NULL);
		// vanishButton.interactable = false;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_14 = __this->___vanishButton_13;
		NullCheck(L_14);
		Selectable_set_interactable_m8DD581C1AD99B2EFA8B3EE9AF69EDDF26688B492(L_14, (bool)0, NULL);
		// attackButton.interactable = true;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_15 = __this->___attackButton_10;
		NullCheck(L_15);
		Selectable_set_interactable_m8DD581C1AD99B2EFA8B3EE9AF69EDDF26688B492(L_15, (bool)1, NULL);
	}

IL_009f:
	{
		// }
		return;
	}
}
// System.Collections.IEnumerator TrainingSystem::PlayerAttack()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* TrainingSystem_PlayerAttack_mF75B9D84D605145E2AAB65125FE1841E63EF2FD7 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CPlayerAttackU3Ed__80_tB15EBAC6686AB81AB3E86850776FFEAEB09785C8_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		U3CPlayerAttackU3Ed__80_tB15EBAC6686AB81AB3E86850776FFEAEB09785C8* L_0 = (U3CPlayerAttackU3Ed__80_tB15EBAC6686AB81AB3E86850776FFEAEB09785C8*)il2cpp_codegen_object_new(U3CPlayerAttackU3Ed__80_tB15EBAC6686AB81AB3E86850776FFEAEB09785C8_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3CPlayerAttackU3Ed__80__ctor_mF33AF1346B5E97A370795A9060B7787949868EF6(L_0, 0, NULL);
		U3CPlayerAttackU3Ed__80_tB15EBAC6686AB81AB3E86850776FFEAEB09785C8* L_1 = L_0;
		NullCheck(L_1);
		L_1->___U3CU3E4__this_2 = __this;
		Il2CppCodeGenWriteBarrier((void**)(&L_1->___U3CU3E4__this_2), (void*)__this);
		return L_1;
	}
}
// System.Collections.IEnumerator TrainingSystem::PlayerHeal()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* TrainingSystem_PlayerHeal_mD740399BBCD2C25DA7482BF298B50B1EB6340784 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CPlayerHealU3Ed__81_tAB34BEEE3C709843F3DB4FCE9B64A33578788D6B_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		U3CPlayerHealU3Ed__81_tAB34BEEE3C709843F3DB4FCE9B64A33578788D6B* L_0 = (U3CPlayerHealU3Ed__81_tAB34BEEE3C709843F3DB4FCE9B64A33578788D6B*)il2cpp_codegen_object_new(U3CPlayerHealU3Ed__81_tAB34BEEE3C709843F3DB4FCE9B64A33578788D6B_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3CPlayerHealU3Ed__81__ctor_m17BB18A1C048476FDE98EC49E70FFAEF019C5126(L_0, 0, NULL);
		U3CPlayerHealU3Ed__81_tAB34BEEE3C709843F3DB4FCE9B64A33578788D6B* L_1 = L_0;
		NullCheck(L_1);
		L_1->___U3CU3E4__this_2 = __this;
		Il2CppCodeGenWriteBarrier((void**)(&L_1->___U3CU3E4__this_2), (void*)__this);
		return L_1;
	}
}
// System.Collections.IEnumerator TrainingSystem::PlayerBlock()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* TrainingSystem_PlayerBlock_mFCF8088B558544F35B0A265C180CEB437BBF6753 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CPlayerBlockU3Ed__82_t279A64AD611F4F950FB50BBC8EA36EE29682646F_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		U3CPlayerBlockU3Ed__82_t279A64AD611F4F950FB50BBC8EA36EE29682646F* L_0 = (U3CPlayerBlockU3Ed__82_t279A64AD611F4F950FB50BBC8EA36EE29682646F*)il2cpp_codegen_object_new(U3CPlayerBlockU3Ed__82_t279A64AD611F4F950FB50BBC8EA36EE29682646F_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3CPlayerBlockU3Ed__82__ctor_m5877810235EBF6CB714EE94B04AEF88CACF1F2CB(L_0, 0, NULL);
		U3CPlayerBlockU3Ed__82_t279A64AD611F4F950FB50BBC8EA36EE29682646F* L_1 = L_0;
		NullCheck(L_1);
		L_1->___U3CU3E4__this_2 = __this;
		Il2CppCodeGenWriteBarrier((void**)(&L_1->___U3CU3E4__this_2), (void*)__this);
		return L_1;
	}
}
// System.Collections.IEnumerator TrainingSystem::PlayerVanish()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* TrainingSystem_PlayerVanish_m46B5D63DC0445320CD703E9873845D62331FCDD5 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CPlayerVanishU3Ed__83_t1815C43894359D35F76DFFF4F9231C172810E7ED_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		U3CPlayerVanishU3Ed__83_t1815C43894359D35F76DFFF4F9231C172810E7ED* L_0 = (U3CPlayerVanishU3Ed__83_t1815C43894359D35F76DFFF4F9231C172810E7ED*)il2cpp_codegen_object_new(U3CPlayerVanishU3Ed__83_t1815C43894359D35F76DFFF4F9231C172810E7ED_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3CPlayerVanishU3Ed__83__ctor_mBAF243F79C11770DE609110C25B643DD2DCB5990(L_0, 0, NULL);
		U3CPlayerVanishU3Ed__83_t1815C43894359D35F76DFFF4F9231C172810E7ED* L_1 = L_0;
		NullCheck(L_1);
		L_1->___U3CU3E4__this_2 = __this;
		Il2CppCodeGenWriteBarrier((void**)(&L_1->___U3CU3E4__this_2), (void*)__this);
		return L_1;
	}
}
// System.Void TrainingSystem::OnMageIconButton()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingSystem_OnMageIconButton_mC96AED981D5615C73433302D17969E5E2A25A862 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_FindObjectOfType_TisTrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC_m9DB0D2725B3557294BD88D6D1AFDE4DDC9807EDF_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	bool V_0 = false;
	bool V_1 = false;
	TrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC* G_B6_0 = NULL;
	TrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC* G_B5_0 = NULL;
	{
		// if (mageBorder != null) mageBorder.gameObject.SetActive(true);
		Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E* L_0 = __this->___mageBorder_26;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_1;
		L_1 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_0, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_0 = L_1;
		bool L_2 = V_0;
		if (!L_2)
		{
			goto IL_0023;
		}
	}
	{
		// if (mageBorder != null) mageBorder.gameObject.SetActive(true);
		Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E* L_3 = __this->___mageBorder_26;
		NullCheck(L_3);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_4;
		L_4 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_3, NULL);
		NullCheck(L_4);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_4, (bool)1, NULL);
	}

IL_0023:
	{
		// if (mageIconButton != null) mageIconButton.enabled = false;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_5 = __this->___mageIconButton_14;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_6;
		L_6 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_5, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_1 = L_6;
		bool L_7 = V_1;
		if (!L_7)
		{
			goto IL_0040;
		}
	}
	{
		// if (mageIconButton != null) mageIconButton.enabled = false;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_8 = __this->___mageIconButton_14;
		NullCheck(L_8);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_8, (bool)0, NULL);
	}

IL_0040:
	{
		// state = BattleState.MAGETURN;
		__this->___state_56 = 2;
		// FindObjectOfType<TrainingDialogManager>()?.DisplayNextSentence();
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		TrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC* L_9;
		L_9 = Object_FindObjectOfType_TisTrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC_m9DB0D2725B3557294BD88D6D1AFDE4DDC9807EDF(Object_FindObjectOfType_TisTrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC_m9DB0D2725B3557294BD88D6D1AFDE4DDC9807EDF_RuntimeMethod_var);
		TrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC* L_10 = L_9;
		G_B5_0 = L_10;
		if (L_10)
		{
			G_B6_0 = L_10;
			goto IL_0052;
		}
	}
	{
		goto IL_0058;
	}

IL_0052:
	{
		NullCheck(G_B6_0);
		TrainingDialogManager_DisplayNextSentence_mDB81E7E74DACD93451CC8D79211062D759FC9DA8(G_B6_0, NULL);
	}

IL_0058:
	{
		// MageTurn();
		TrainingSystem_MageTurn_mEB2421148434E5426C298C48BC4663B16FDA4E88(__this, NULL);
		// }
		return;
	}
}
// System.Void TrainingSystem::OnWarriorIconButton()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingSystem_OnWarriorIconButton_mECC6E3E6D8511D2C8C0F54BA085777798D5815CF (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	bool V_0 = false;
	bool V_1 = false;
	{
		// if (warriorBorder != null) warriorBorder.gameObject.SetActive(true);
		Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E* L_0 = __this->___warriorBorder_27;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_1;
		L_1 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_0, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_0 = L_1;
		bool L_2 = V_0;
		if (!L_2)
		{
			goto IL_0023;
		}
	}
	{
		// if (warriorBorder != null) warriorBorder.gameObject.SetActive(true);
		Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E* L_3 = __this->___warriorBorder_27;
		NullCheck(L_3);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_4;
		L_4 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_3, NULL);
		NullCheck(L_4);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_4, (bool)1, NULL);
	}

IL_0023:
	{
		// if (warriorIconButton != null) warriorIconButton.enabled = false;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_5 = __this->___warriorIconButton_15;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_6;
		L_6 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_5, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_1 = L_6;
		bool L_7 = V_1;
		if (!L_7)
		{
			goto IL_0040;
		}
	}
	{
		// if (warriorIconButton != null) warriorIconButton.enabled = false;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_8 = __this->___warriorIconButton_15;
		NullCheck(L_8);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_8, (bool)0, NULL);
	}

IL_0040:
	{
		// state = BattleState.WARRIORTURN;
		__this->___state_56 = 3;
		// WarriorTurn();
		TrainingSystem_WarriorTurn_mD4DE29358B294F7D6E23872556E8CCB26B0DF1E0(__this, NULL);
		// }
		return;
	}
}
// System.Void TrainingSystem::OnThiefIconButton()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingSystem_OnThiefIconButton_mD390D9E8D1A8E0F9B4BBE3B880CF642B12DCC99F (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	bool V_0 = false;
	bool V_1 = false;
	{
		// if (thiefBorder != null) thiefBorder.gameObject.SetActive(true);
		Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E* L_0 = __this->___thiefBorder_28;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_1;
		L_1 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_0, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_0 = L_1;
		bool L_2 = V_0;
		if (!L_2)
		{
			goto IL_0023;
		}
	}
	{
		// if (thiefBorder != null) thiefBorder.gameObject.SetActive(true);
		Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E* L_3 = __this->___thiefBorder_28;
		NullCheck(L_3);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_4;
		L_4 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_3, NULL);
		NullCheck(L_4);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_4, (bool)1, NULL);
	}

IL_0023:
	{
		// if (thiefIconButton != null) thiefIconButton.enabled = false;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_5 = __this->___thiefIconButton_16;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_6;
		L_6 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_5, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_1 = L_6;
		bool L_7 = V_1;
		if (!L_7)
		{
			goto IL_0040;
		}
	}
	{
		// if (thiefIconButton != null) thiefIconButton.enabled = false;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_8 = __this->___thiefIconButton_16;
		NullCheck(L_8);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_8, (bool)0, NULL);
	}

IL_0040:
	{
		// state = BattleState.THIEFTURN;
		__this->___state_56 = 4;
		// ThiefTurn();
		TrainingSystem_ThiefTurn_m29E80D6A37E0FEE42B3B2E530F5BD5A9F3A6BEDC(__this, NULL);
		// }
		return;
	}
}
// System.Void TrainingSystem::OnSorcererIconButton()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingSystem_OnSorcererIconButton_mAE0F1BDCCF7599F05CC8CA2080B3667F993B4027 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	bool V_0 = false;
	{
		// if (sorcererIconButton != null) sorcererIconButton.enabled = false;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_0 = __this->___sorcererIconButton_17;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_1;
		L_1 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_0, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_0 = L_1;
		bool L_2 = V_0;
		if (!L_2)
		{
			goto IL_001e;
		}
	}
	{
		// if (sorcererIconButton != null) sorcererIconButton.enabled = false;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_3 = __this->___sorcererIconButton_17;
		NullCheck(L_3);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_3, (bool)0, NULL);
	}

IL_001e:
	{
		// StartCoroutine(PlayerAttack());
		RuntimeObject* L_4;
		L_4 = TrainingSystem_PlayerAttack_mF75B9D84D605145E2AAB65125FE1841E63EF2FD7(__this, NULL);
		Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B* L_5;
		L_5 = MonoBehaviour_StartCoroutine_m4CAFF732AA28CD3BDC5363B44A863575530EC812(__this, L_4, NULL);
		// }
		return;
	}
}
// System.Void TrainingSystem::OnSpiderOneIconButton()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingSystem_OnSpiderOneIconButton_mB66159A44473702664B00F06B501BA0F780A57C7 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	bool V_0 = false;
	{
		// if (spiderOneIconButton != null) spiderOneIconButton.enabled = false;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_0 = __this->___spiderOneIconButton_18;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_1;
		L_1 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_0, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_0 = L_1;
		bool L_2 = V_0;
		if (!L_2)
		{
			goto IL_001e;
		}
	}
	{
		// if (spiderOneIconButton != null) spiderOneIconButton.enabled = false;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_3 = __this->___spiderOneIconButton_18;
		NullCheck(L_3);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_3, (bool)0, NULL);
	}

IL_001e:
	{
		// StartCoroutine(PlayerAttack());
		RuntimeObject* L_4;
		L_4 = TrainingSystem_PlayerAttack_mF75B9D84D605145E2AAB65125FE1841E63EF2FD7(__this, NULL);
		Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B* L_5;
		L_5 = MonoBehaviour_StartCoroutine_m4CAFF732AA28CD3BDC5363B44A863575530EC812(__this, L_4, NULL);
		// }
		return;
	}
}
// System.Void TrainingSystem::OnSpiderTwoIconButton()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingSystem_OnSpiderTwoIconButton_m198C2586167BAED3A92CE85EA413779428AD6100 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	bool V_0 = false;
	{
		// if (spiderTwoIconButton != null) spiderTwoIconButton.enabled = false;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_0 = __this->___spiderTwoIconButton_19;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_1;
		L_1 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_0, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_0 = L_1;
		bool L_2 = V_0;
		if (!L_2)
		{
			goto IL_001e;
		}
	}
	{
		// if (spiderTwoIconButton != null) spiderTwoIconButton.enabled = false;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_3 = __this->___spiderTwoIconButton_19;
		NullCheck(L_3);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_3, (bool)0, NULL);
	}

IL_001e:
	{
		// StartCoroutine(PlayerAttack());
		RuntimeObject* L_4;
		L_4 = TrainingSystem_PlayerAttack_mF75B9D84D605145E2AAB65125FE1841E63EF2FD7(__this, NULL);
		Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B* L_5;
		L_5 = MonoBehaviour_StartCoroutine_m4CAFF732AA28CD3BDC5363B44A863575530EC812(__this, L_4, NULL);
		// }
		return;
	}
}
// System.Void TrainingSystem::OnAttackButton()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingSystem_OnAttackButton_m2B41237714F2664E628FDFC7ABB2ECFD9B727BC1 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralE5385049B4B314E13CB10272704DD2FA091FE90C);
		s_Il2CppMethodInitialized = true;
	}
	bool V_0 = false;
	int32_t G_B4_0 = 0;
	{
		// if (state != BattleState.MAGETURN && state != BattleState.WARRIORTURN && state != BattleState.THIEFTURN)
		int32_t L_0 = __this->___state_56;
		if ((((int32_t)L_0) == ((int32_t)2)))
		{
			goto IL_0021;
		}
	}
	{
		int32_t L_1 = __this->___state_56;
		if ((((int32_t)L_1) == ((int32_t)3)))
		{
			goto IL_0021;
		}
	}
	{
		int32_t L_2 = __this->___state_56;
		G_B4_0 = ((((int32_t)((((int32_t)L_2) == ((int32_t)4))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		goto IL_0022;
	}

IL_0021:
	{
		G_B4_0 = 0;
	}

IL_0022:
	{
		V_0 = (bool)G_B4_0;
		bool L_3 = V_0;
		if (!L_3)
		{
			goto IL_0028;
		}
	}
	{
		// return;
		goto IL_0040;
	}

IL_0028:
	{
		// awaitingTarget = true;
		__this->___awaitingTarget_66 = (bool)1;
		// dialogueWindow.text = "???????? ????? ??? ?????";
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_4 = __this->___dialogueWindow_47;
		NullCheck(L_4);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_4, _stringLiteralE5385049B4B314E13CB10272704DD2FA091FE90C);
	}

IL_0040:
	{
		// }
		return;
	}
}
// System.Void TrainingSystem::OnHealButton()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingSystem_OnHealButton_m185D085D9B42057E1747CB50587F45296C1F951E (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) 
{
	bool V_0 = false;
	{
		// if (state != BattleState.MAGETURN) return;
		int32_t L_0 = __this->___state_56;
		V_0 = (bool)((((int32_t)((((int32_t)L_0) == ((int32_t)2))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		bool L_1 = V_0;
		if (!L_1)
		{
			goto IL_0013;
		}
	}
	{
		// if (state != BattleState.MAGETURN) return;
		goto IL_0020;
	}

IL_0013:
	{
		// StartCoroutine(PlayerHeal());
		RuntimeObject* L_2;
		L_2 = TrainingSystem_PlayerHeal_mD740399BBCD2C25DA7482BF298B50B1EB6340784(__this, NULL);
		Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B* L_3;
		L_3 = MonoBehaviour_StartCoroutine_m4CAFF732AA28CD3BDC5363B44A863575530EC812(__this, L_2, NULL);
	}

IL_0020:
	{
		// }
		return;
	}
}
// System.Void TrainingSystem::OnBlockButton()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingSystem_OnBlockButton_m0D45DAFA985A346FA39B1BF1BEA04E5A3AD624E7 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) 
{
	bool V_0 = false;
	{
		// if (state != BattleState.WARRIORTURN) return;
		int32_t L_0 = __this->___state_56;
		V_0 = (bool)((((int32_t)((((int32_t)L_0) == ((int32_t)3))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		bool L_1 = V_0;
		if (!L_1)
		{
			goto IL_0013;
		}
	}
	{
		// if (state != BattleState.WARRIORTURN) return;
		goto IL_0020;
	}

IL_0013:
	{
		// StartCoroutine(PlayerBlock());
		RuntimeObject* L_2;
		L_2 = TrainingSystem_PlayerBlock_mFCF8088B558544F35B0A265C180CEB437BBF6753(__this, NULL);
		Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B* L_3;
		L_3 = MonoBehaviour_StartCoroutine_m4CAFF732AA28CD3BDC5363B44A863575530EC812(__this, L_2, NULL);
	}

IL_0020:
	{
		// }
		return;
	}
}
// System.Void TrainingSystem::OnVanishButton()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingSystem_OnVanishButton_m44E267D46212FAC028499CE767730EBC1091577D (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) 
{
	bool V_0 = false;
	{
		// if (state != BattleState.THIEFTURN) return;
		int32_t L_0 = __this->___state_56;
		V_0 = (bool)((((int32_t)((((int32_t)L_0) == ((int32_t)4))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		bool L_1 = V_0;
		if (!L_1)
		{
			goto IL_0013;
		}
	}
	{
		// if (state != BattleState.THIEFTURN) return;
		goto IL_0020;
	}

IL_0013:
	{
		// StartCoroutine(PlayerVanish());
		RuntimeObject* L_2;
		L_2 = TrainingSystem_PlayerVanish_m46B5D63DC0445320CD703E9873845D62331FCDD5(__this, NULL);
		Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B* L_3;
		L_3 = MonoBehaviour_StartCoroutine_m4CAFF732AA28CD3BDC5363B44A863575530EC812(__this, L_2, NULL);
	}

IL_0020:
	{
		// }
		return;
	}
}
// System.Void TrainingSystem::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingSystem__ctor_mE0769FD5001C15C403FE2479FBEC3BBA18EBF024 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) 
{
	{
		// Vector3 hudOffset = new Vector3(0f, 0.6f, 0f);
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_0;
		memset((&L_0), 0, sizeof(L_0));
		Vector3__ctor_m376936E6B999EF1ECBE57D990A386303E2283DE0_inline((&L_0), (0.0f), (0.600000024f), (0.0f), /*hidden argument*/NULL);
		__this->___hudOffset_58 = L_0;
		// float maxDistance = 50f;
		__this->___maxDistance_65 = (50.0f);
		// bool awaitingTarget = false;
		__this->___awaitingTarget_66 = (bool)0;
		BattleSystemBase__ctor_m5346AB9C7A850143E48AB96BFCD79CB2BCD8046C(__this, NULL);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void TrainingSystem/<SetupBattle>d__64::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CSetupBattleU3Ed__64__ctor_m9B3C848C733C04F656F6A3F15C74FF00C640FCB2 (U3CSetupBattleU3Ed__64_t9E334A9E58EFE16CA1C047EA5078B28542CD55B6* __this, int32_t ___0_U3CU3E1__state, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		int32_t L_0 = ___0_U3CU3E1__state;
		__this->___U3CU3E1__state_0 = L_0;
		return;
	}
}
// System.Void TrainingSystem/<SetupBattle>d__64::System.IDisposable.Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CSetupBattleU3Ed__64_System_IDisposable_Dispose_m633A1B285DC4952419B5348BF8F474D772BCDD31 (U3CSetupBattleU3Ed__64_t9E334A9E58EFE16CA1C047EA5078B28542CD55B6* __this, const RuntimeMethod* method) 
{
	{
		return;
	}
}
// System.Boolean TrainingSystem/<SetupBattle>d__64::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CSetupBattleU3Ed__64_MoveNext_m5BFABEE843FF9D6AF62819234FF1D5C3D4A8C8B4 (U3CSetupBattleU3Ed__64_t9E334A9E58EFE16CA1C047EA5078B28542CD55B6* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&GameObject_GetComponentInChildren_TisAnimator_t8A52E42AE54F76681838FE9E632683EF3952E883_m1E9AD091F9C98BEFECEB48E77CEB2BDE8ABA369B_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&GameObject_GetComponent_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_m591861E25547FC556BBAB6E97DF3D27DF07D6E09_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_Instantiate_TisGameObject_t76FEDD663AB33C991A9C9A23129337651094216F_m58C654F1134533E29502629CA67645682B404811_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralE4A86CBD80181FFC35E9E2E4EB447A853A9F14F9);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	bool V_1 = false;
	bool V_2 = false;
	bool V_3 = false;
	bool V_4 = false;
	bool V_5 = false;
	bool V_6 = false;
	bool V_7 = false;
	BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* G_B23_0 = NULL;
	BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* G_B22_0 = NULL;
	BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* G_B26_0 = NULL;
	BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* G_B25_0 = NULL;
	BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* G_B29_0 = NULL;
	BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* G_B28_0 = NULL;
	BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* G_B32_0 = NULL;
	BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* G_B31_0 = NULL;
	BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* G_B35_0 = NULL;
	BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* G_B34_0 = NULL;
	BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* G_B38_0 = NULL;
	BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* G_B37_0 = NULL;
	{
		int32_t L_0 = __this->___U3CU3E1__state_0;
		V_0 = L_0;
		int32_t L_1 = V_0;
		if (!L_1)
		{
			goto IL_0012;
		}
	}
	{
		goto IL_000c;
	}

IL_000c:
	{
		int32_t L_2 = V_0;
		if ((((int32_t)L_2) == ((int32_t)1)))
		{
			goto IL_0014;
		}
	}
	{
		goto IL_0019;
	}

IL_0012:
	{
		goto IL_001b;
	}

IL_0014:
	{
		goto IL_0632;
	}

IL_0019:
	{
		return (bool)0;
	}

IL_001b:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// mageGO = Instantiate(magePrefab, mageBattleStation);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_3 = __this->___U3CU3E4__this_2;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_4 = __this->___U3CU3E4__this_2;
		NullCheck(L_4);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_5 = L_4->___magePrefab_4;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_6 = __this->___U3CU3E4__this_2;
		NullCheck(L_6);
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_7 = L_6->___mageBattleStation_20;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_8;
		L_8 = Object_Instantiate_TisGameObject_t76FEDD663AB33C991A9C9A23129337651094216F_m58C654F1134533E29502629CA67645682B404811(L_5, L_7, Object_Instantiate_TisGameObject_t76FEDD663AB33C991A9C9A23129337651094216F_m58C654F1134533E29502629CA67645682B404811_RuntimeMethod_var);
		NullCheck(L_3);
		L_3->___mageGO_29 = L_8;
		Il2CppCodeGenWriteBarrier((void**)(&L_3->___mageGO_29), (void*)L_8);
		// mage = mageGO.GetComponent<Unit>();
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_9 = __this->___U3CU3E4__this_2;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_10 = __this->___U3CU3E4__this_2;
		NullCheck(L_10);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_11 = L_10->___mageGO_29;
		NullCheck(L_11);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_12;
		L_12 = GameObject_GetComponent_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_m591861E25547FC556BBAB6E97DF3D27DF07D6E09(L_11, GameObject_GetComponent_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_m591861E25547FC556BBAB6E97DF3D27DF07D6E09_RuntimeMethod_var);
		NullCheck(L_9);
		L_9->___mage_41 = L_12;
		Il2CppCodeGenWriteBarrier((void**)(&L_9->___mage_41), (void*)L_12);
		// mageAnimator = mageGO.GetComponentInChildren<Animator>();
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_13 = __this->___U3CU3E4__this_2;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_14 = __this->___U3CU3E4__this_2;
		NullCheck(L_14);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_15 = L_14->___mageGO_29;
		NullCheck(L_15);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_16;
		L_16 = GameObject_GetComponentInChildren_TisAnimator_t8A52E42AE54F76681838FE9E632683EF3952E883_m1E9AD091F9C98BEFECEB48E77CEB2BDE8ABA369B(L_15, GameObject_GetComponentInChildren_TisAnimator_t8A52E42AE54F76681838FE9E632683EF3952E883_m1E9AD091F9C98BEFECEB48E77CEB2BDE8ABA369B_RuntimeMethod_var);
		NullCheck(L_13);
		L_13->___mageAnimator_35 = L_16;
		Il2CppCodeGenWriteBarrier((void**)(&L_13->___mageAnimator_35), (void*)L_16);
		// EnsureCollider(mageGO);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_17 = __this->___U3CU3E4__this_2;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_18 = __this->___U3CU3E4__this_2;
		NullCheck(L_18);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_19 = L_18->___mageGO_29;
		NullCheck(L_17);
		TrainingSystem_EnsureCollider_mBA059417BB186C53234DA01DED2DC90476A3FF03(L_17, L_19, NULL);
		// sorcererGO = Instantiate(sorcererPrefab, sorcererBattleStation);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_20 = __this->___U3CU3E4__this_2;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_21 = __this->___U3CU3E4__this_2;
		NullCheck(L_21);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_22 = L_21->___sorcererPrefab_5;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_23 = __this->___U3CU3E4__this_2;
		NullCheck(L_23);
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_24 = L_23->___sorcererBattleStation_21;
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_25;
		L_25 = Object_Instantiate_TisGameObject_t76FEDD663AB33C991A9C9A23129337651094216F_m58C654F1134533E29502629CA67645682B404811(L_22, L_24, Object_Instantiate_TisGameObject_t76FEDD663AB33C991A9C9A23129337651094216F_m58C654F1134533E29502629CA67645682B404811_RuntimeMethod_var);
		NullCheck(L_20);
		L_20->___sorcererGO_30 = L_25;
		Il2CppCodeGenWriteBarrier((void**)(&L_20->___sorcererGO_30), (void*)L_25);
		// sorcerer = sorcererGO.GetComponent<Unit>();
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_26 = __this->___U3CU3E4__this_2;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_27 = __this->___U3CU3E4__this_2;
		NullCheck(L_27);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_28 = L_27->___sorcererGO_30;
		NullCheck(L_28);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_29;
		L_29 = GameObject_GetComponent_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_m591861E25547FC556BBAB6E97DF3D27DF07D6E09(L_28, GameObject_GetComponent_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_m591861E25547FC556BBAB6E97DF3D27DF07D6E09_RuntimeMethod_var);
		NullCheck(L_26);
		L_26->___sorcerer_42 = L_29;
		Il2CppCodeGenWriteBarrier((void**)(&L_26->___sorcerer_42), (void*)L_29);
		// sorcererAnimator = sorcererGO.GetComponentInChildren<Animator>();
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_30 = __this->___U3CU3E4__this_2;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_31 = __this->___U3CU3E4__this_2;
		NullCheck(L_31);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_32 = L_31->___sorcererGO_30;
		NullCheck(L_32);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_33;
		L_33 = GameObject_GetComponentInChildren_TisAnimator_t8A52E42AE54F76681838FE9E632683EF3952E883_m1E9AD091F9C98BEFECEB48E77CEB2BDE8ABA369B(L_32, GameObject_GetComponentInChildren_TisAnimator_t8A52E42AE54F76681838FE9E632683EF3952E883_m1E9AD091F9C98BEFECEB48E77CEB2BDE8ABA369B_RuntimeMethod_var);
		NullCheck(L_30);
		L_30->___sorcererAnimator_36 = L_33;
		Il2CppCodeGenWriteBarrier((void**)(&L_30->___sorcererAnimator_36), (void*)L_33);
		// EnsureCollider(sorcererGO);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_34 = __this->___U3CU3E4__this_2;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_35 = __this->___U3CU3E4__this_2;
		NullCheck(L_35);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_36 = L_35->___sorcererGO_30;
		NullCheck(L_34);
		TrainingSystem_EnsureCollider_mBA059417BB186C53234DA01DED2DC90476A3FF03(L_34, L_36, NULL);
		// warriorGO = Instantiate(warriorPrefab, warriorBattleStation);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_37 = __this->___U3CU3E4__this_2;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_38 = __this->___U3CU3E4__this_2;
		NullCheck(L_38);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_39 = L_38->___warriorPrefab_6;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_40 = __this->___U3CU3E4__this_2;
		NullCheck(L_40);
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_41 = L_40->___warriorBattleStation_22;
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_42;
		L_42 = Object_Instantiate_TisGameObject_t76FEDD663AB33C991A9C9A23129337651094216F_m58C654F1134533E29502629CA67645682B404811(L_39, L_41, Object_Instantiate_TisGameObject_t76FEDD663AB33C991A9C9A23129337651094216F_m58C654F1134533E29502629CA67645682B404811_RuntimeMethod_var);
		NullCheck(L_37);
		L_37->___warriorGO_31 = L_42;
		Il2CppCodeGenWriteBarrier((void**)(&L_37->___warriorGO_31), (void*)L_42);
		// warrior = warriorGO.GetComponent<Unit>();
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_43 = __this->___U3CU3E4__this_2;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_44 = __this->___U3CU3E4__this_2;
		NullCheck(L_44);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_45 = L_44->___warriorGO_31;
		NullCheck(L_45);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_46;
		L_46 = GameObject_GetComponent_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_m591861E25547FC556BBAB6E97DF3D27DF07D6E09(L_45, GameObject_GetComponent_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_m591861E25547FC556BBAB6E97DF3D27DF07D6E09_RuntimeMethod_var);
		NullCheck(L_43);
		L_43->___warrior_43 = L_46;
		Il2CppCodeGenWriteBarrier((void**)(&L_43->___warrior_43), (void*)L_46);
		// warriorAnimator = warriorGO.GetComponentInChildren<Animator>();
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_47 = __this->___U3CU3E4__this_2;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_48 = __this->___U3CU3E4__this_2;
		NullCheck(L_48);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_49 = L_48->___warriorGO_31;
		NullCheck(L_49);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_50;
		L_50 = GameObject_GetComponentInChildren_TisAnimator_t8A52E42AE54F76681838FE9E632683EF3952E883_m1E9AD091F9C98BEFECEB48E77CEB2BDE8ABA369B(L_49, GameObject_GetComponentInChildren_TisAnimator_t8A52E42AE54F76681838FE9E632683EF3952E883_m1E9AD091F9C98BEFECEB48E77CEB2BDE8ABA369B_RuntimeMethod_var);
		NullCheck(L_47);
		L_47->___warriorAnimator_37 = L_50;
		Il2CppCodeGenWriteBarrier((void**)(&L_47->___warriorAnimator_37), (void*)L_50);
		// EnsureCollider(warriorGO);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_51 = __this->___U3CU3E4__this_2;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_52 = __this->___U3CU3E4__this_2;
		NullCheck(L_52);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_53 = L_52->___warriorGO_31;
		NullCheck(L_51);
		TrainingSystem_EnsureCollider_mBA059417BB186C53234DA01DED2DC90476A3FF03(L_51, L_53, NULL);
		// spiderOneGO = Instantiate(spiderOnePrefab, spiderOneBattleStation);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_54 = __this->___U3CU3E4__this_2;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_55 = __this->___U3CU3E4__this_2;
		NullCheck(L_55);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_56 = L_55->___spiderOnePrefab_8;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_57 = __this->___U3CU3E4__this_2;
		NullCheck(L_57);
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_58 = L_57->___spiderOneBattleStation_24;
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_59;
		L_59 = Object_Instantiate_TisGameObject_t76FEDD663AB33C991A9C9A23129337651094216F_m58C654F1134533E29502629CA67645682B404811(L_56, L_58, Object_Instantiate_TisGameObject_t76FEDD663AB33C991A9C9A23129337651094216F_m58C654F1134533E29502629CA67645682B404811_RuntimeMethod_var);
		NullCheck(L_54);
		L_54->___spiderOneGO_32 = L_59;
		Il2CppCodeGenWriteBarrier((void**)(&L_54->___spiderOneGO_32), (void*)L_59);
		// spiderOne = spiderOneGO.GetComponent<Unit>();
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_60 = __this->___U3CU3E4__this_2;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_61 = __this->___U3CU3E4__this_2;
		NullCheck(L_61);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_62 = L_61->___spiderOneGO_32;
		NullCheck(L_62);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_63;
		L_63 = GameObject_GetComponent_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_m591861E25547FC556BBAB6E97DF3D27DF07D6E09(L_62, GameObject_GetComponent_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_m591861E25547FC556BBAB6E97DF3D27DF07D6E09_RuntimeMethod_var);
		NullCheck(L_60);
		L_60->___spiderOne_44 = L_63;
		Il2CppCodeGenWriteBarrier((void**)(&L_60->___spiderOne_44), (void*)L_63);
		// spiderOneAnimator = spiderOneGO.GetComponentInChildren<Animator>();
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_64 = __this->___U3CU3E4__this_2;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_65 = __this->___U3CU3E4__this_2;
		NullCheck(L_65);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_66 = L_65->___spiderOneGO_32;
		NullCheck(L_66);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_67;
		L_67 = GameObject_GetComponentInChildren_TisAnimator_t8A52E42AE54F76681838FE9E632683EF3952E883_m1E9AD091F9C98BEFECEB48E77CEB2BDE8ABA369B(L_66, GameObject_GetComponentInChildren_TisAnimator_t8A52E42AE54F76681838FE9E632683EF3952E883_m1E9AD091F9C98BEFECEB48E77CEB2BDE8ABA369B_RuntimeMethod_var);
		NullCheck(L_64);
		L_64->___spiderOneAnimator_39 = L_67;
		Il2CppCodeGenWriteBarrier((void**)(&L_64->___spiderOneAnimator_39), (void*)L_67);
		// EnsureCollider(spiderOneGO);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_68 = __this->___U3CU3E4__this_2;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_69 = __this->___U3CU3E4__this_2;
		NullCheck(L_69);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_70 = L_69->___spiderOneGO_32;
		NullCheck(L_68);
		TrainingSystem_EnsureCollider_mBA059417BB186C53234DA01DED2DC90476A3FF03(L_68, L_70, NULL);
		// thiefGO = Instantiate(thiefPrefab, thiefBattleStation);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_71 = __this->___U3CU3E4__this_2;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_72 = __this->___U3CU3E4__this_2;
		NullCheck(L_72);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_73 = L_72->___thiefPrefab_7;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_74 = __this->___U3CU3E4__this_2;
		NullCheck(L_74);
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_75 = L_74->___thiefBattleStation_23;
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_76;
		L_76 = Object_Instantiate_TisGameObject_t76FEDD663AB33C991A9C9A23129337651094216F_m58C654F1134533E29502629CA67645682B404811(L_73, L_75, Object_Instantiate_TisGameObject_t76FEDD663AB33C991A9C9A23129337651094216F_m58C654F1134533E29502629CA67645682B404811_RuntimeMethod_var);
		NullCheck(L_71);
		L_71->___thiefGO_33 = L_76;
		Il2CppCodeGenWriteBarrier((void**)(&L_71->___thiefGO_33), (void*)L_76);
		// thief = thiefGO.GetComponent<Unit>();
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_77 = __this->___U3CU3E4__this_2;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_78 = __this->___U3CU3E4__this_2;
		NullCheck(L_78);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_79 = L_78->___thiefGO_33;
		NullCheck(L_79);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_80;
		L_80 = GameObject_GetComponent_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_m591861E25547FC556BBAB6E97DF3D27DF07D6E09(L_79, GameObject_GetComponent_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_m591861E25547FC556BBAB6E97DF3D27DF07D6E09_RuntimeMethod_var);
		NullCheck(L_77);
		L_77->___thief_45 = L_80;
		Il2CppCodeGenWriteBarrier((void**)(&L_77->___thief_45), (void*)L_80);
		// thiefAnimator = thiefGO.GetComponentInChildren<Animator>();
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_81 = __this->___U3CU3E4__this_2;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_82 = __this->___U3CU3E4__this_2;
		NullCheck(L_82);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_83 = L_82->___thiefGO_33;
		NullCheck(L_83);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_84;
		L_84 = GameObject_GetComponentInChildren_TisAnimator_t8A52E42AE54F76681838FE9E632683EF3952E883_m1E9AD091F9C98BEFECEB48E77CEB2BDE8ABA369B(L_83, GameObject_GetComponentInChildren_TisAnimator_t8A52E42AE54F76681838FE9E632683EF3952E883_m1E9AD091F9C98BEFECEB48E77CEB2BDE8ABA369B_RuntimeMethod_var);
		NullCheck(L_81);
		L_81->___thiefAnimator_38 = L_84;
		Il2CppCodeGenWriteBarrier((void**)(&L_81->___thiefAnimator_38), (void*)L_84);
		// EnsureCollider(thiefGO);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_85 = __this->___U3CU3E4__this_2;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_86 = __this->___U3CU3E4__this_2;
		NullCheck(L_86);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_87 = L_86->___thiefGO_33;
		NullCheck(L_85);
		TrainingSystem_EnsureCollider_mBA059417BB186C53234DA01DED2DC90476A3FF03(L_85, L_87, NULL);
		// spiderTwoGO = Instantiate(spiderTwoPrefab, spiderTwoBattleStation);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_88 = __this->___U3CU3E4__this_2;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_89 = __this->___U3CU3E4__this_2;
		NullCheck(L_89);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_90 = L_89->___spiderTwoPrefab_9;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_91 = __this->___U3CU3E4__this_2;
		NullCheck(L_91);
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_92 = L_91->___spiderTwoBattleStation_25;
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_93;
		L_93 = Object_Instantiate_TisGameObject_t76FEDD663AB33C991A9C9A23129337651094216F_m58C654F1134533E29502629CA67645682B404811(L_90, L_92, Object_Instantiate_TisGameObject_t76FEDD663AB33C991A9C9A23129337651094216F_m58C654F1134533E29502629CA67645682B404811_RuntimeMethod_var);
		NullCheck(L_88);
		L_88->___spiderTwoGO_34 = L_93;
		Il2CppCodeGenWriteBarrier((void**)(&L_88->___spiderTwoGO_34), (void*)L_93);
		// spiderTwo = spiderTwoGO.GetComponent<Unit>();
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_94 = __this->___U3CU3E4__this_2;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_95 = __this->___U3CU3E4__this_2;
		NullCheck(L_95);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_96 = L_95->___spiderTwoGO_34;
		NullCheck(L_96);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_97;
		L_97 = GameObject_GetComponent_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_m591861E25547FC556BBAB6E97DF3D27DF07D6E09(L_96, GameObject_GetComponent_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_m591861E25547FC556BBAB6E97DF3D27DF07D6E09_RuntimeMethod_var);
		NullCheck(L_94);
		L_94->___spiderTwo_46 = L_97;
		Il2CppCodeGenWriteBarrier((void**)(&L_94->___spiderTwo_46), (void*)L_97);
		// spiderTwoAnimator = spiderTwoGO.GetComponentInChildren<Animator>();
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_98 = __this->___U3CU3E4__this_2;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_99 = __this->___U3CU3E4__this_2;
		NullCheck(L_99);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_100 = L_99->___spiderTwoGO_34;
		NullCheck(L_100);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_101;
		L_101 = GameObject_GetComponentInChildren_TisAnimator_t8A52E42AE54F76681838FE9E632683EF3952E883_m1E9AD091F9C98BEFECEB48E77CEB2BDE8ABA369B(L_100, GameObject_GetComponentInChildren_TisAnimator_t8A52E42AE54F76681838FE9E632683EF3952E883_m1E9AD091F9C98BEFECEB48E77CEB2BDE8ABA369B_RuntimeMethod_var);
		NullCheck(L_98);
		L_98->___spiderTwoAnimator_40 = L_101;
		Il2CppCodeGenWriteBarrier((void**)(&L_98->___spiderTwoAnimator_40), (void*)L_101);
		// EnsureCollider(spiderTwoGO);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_102 = __this->___U3CU3E4__this_2;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_103 = __this->___U3CU3E4__this_2;
		NullCheck(L_103);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_104 = L_103->___spiderTwoGO_34;
		NullCheck(L_102);
		TrainingSystem_EnsureCollider_mBA059417BB186C53234DA01DED2DC90476A3FF03(L_102, L_104, NULL);
		// dialogueWindow.text = "??????, ???????!";
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_105 = __this->___U3CU3E4__this_2;
		NullCheck(L_105);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_106 = L_105->___dialogueWindow_47;
		NullCheck(L_106);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_106, _stringLiteralE4A86CBD80181FFC35E9E2E4EB447A853A9F14F9);
		// mageIconButton.enabled = false;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_107 = __this->___U3CU3E4__this_2;
		NullCheck(L_107);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_108 = L_107->___mageIconButton_14;
		NullCheck(L_108);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_108, (bool)0, NULL);
		// thiefIconButton.enabled = false;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_109 = __this->___U3CU3E4__this_2;
		NullCheck(L_109);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_110 = L_109->___thiefIconButton_16;
		NullCheck(L_110);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_110, (bool)0, NULL);
		// warriorIconButton.enabled = false;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_111 = __this->___U3CU3E4__this_2;
		NullCheck(L_111);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_112 = L_111->___warriorIconButton_15;
		NullCheck(L_112);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_112, (bool)0, NULL);
		// sorcererIconButton.enabled = false;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_113 = __this->___U3CU3E4__this_2;
		NullCheck(L_113);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_114 = L_113->___sorcererIconButton_17;
		NullCheck(L_114);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_114, (bool)0, NULL);
		// spiderOneIconButton.enabled = false;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_115 = __this->___U3CU3E4__this_2;
		NullCheck(L_115);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_116 = L_115->___spiderOneIconButton_18;
		NullCheck(L_116);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_116, (bool)0, NULL);
		// spiderTwoIconButton.enabled = false;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_117 = __this->___U3CU3E4__this_2;
		NullCheck(L_117);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_118 = L_117->___spiderTwoIconButton_19;
		NullCheck(L_118);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_118, (bool)0, NULL);
		// if (battleHUDPrefab != null)
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_119 = __this->___U3CU3E4__this_2;
		NullCheck(L_119);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_120 = L_119->___battleHUDPrefab_57;
		bool L_121;
		L_121 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_120, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_1 = L_121;
		bool L_122 = V_1;
		if (!L_122)
		{
			goto IL_054d;
		}
	}
	{
		// if (mageGO != null) { MageHUD = InstantiateWorldHUD(mageGO, mage, out mageHUDGO); }
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_123 = __this->___U3CU3E4__this_2;
		NullCheck(L_123);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_124 = L_123->___mageGO_29;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_125;
		L_125 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_124, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_2 = L_125;
		bool L_126 = V_2;
		if (!L_126)
		{
			goto IL_03be;
		}
	}
	{
		// if (mageGO != null) { MageHUD = InstantiateWorldHUD(mageGO, mage, out mageHUDGO); }
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_127 = __this->___U3CU3E4__this_2;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_128 = __this->___U3CU3E4__this_2;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_129 = __this->___U3CU3E4__this_2;
		NullCheck(L_129);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_130 = L_129->___mageGO_29;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_131 = __this->___U3CU3E4__this_2;
		NullCheck(L_131);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_132 = L_131->___mage_41;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_133 = __this->___U3CU3E4__this_2;
		NullCheck(L_133);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F** L_134 = (GameObject_t76FEDD663AB33C991A9C9A23129337651094216F**)(&L_133->___mageHUDGO_59);
		NullCheck(L_128);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_135;
		L_135 = TrainingSystem_InstantiateWorldHUD_mC57B4EFCF63A17835944DEC3EEE132872D364D55(L_128, L_130, L_132, L_134, NULL);
		NullCheck(L_127);
		L_127->___MageHUD_48 = L_135;
		Il2CppCodeGenWriteBarrier((void**)(&L_127->___MageHUD_48), (void*)L_135);
	}

IL_03be:
	{
		// if (sorcererGO != null) { SorcererHUD = InstantiateWorldHUD(sorcererGO, sorcerer, out sorcererHUDGO); }
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_136 = __this->___U3CU3E4__this_2;
		NullCheck(L_136);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_137 = L_136->___sorcererGO_30;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_138;
		L_138 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_137, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_3 = L_138;
		bool L_139 = V_3;
		if (!L_139)
		{
			goto IL_040c;
		}
	}
	{
		// if (sorcererGO != null) { SorcererHUD = InstantiateWorldHUD(sorcererGO, sorcerer, out sorcererHUDGO); }
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_140 = __this->___U3CU3E4__this_2;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_141 = __this->___U3CU3E4__this_2;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_142 = __this->___U3CU3E4__this_2;
		NullCheck(L_142);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_143 = L_142->___sorcererGO_30;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_144 = __this->___U3CU3E4__this_2;
		NullCheck(L_144);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_145 = L_144->___sorcerer_42;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_146 = __this->___U3CU3E4__this_2;
		NullCheck(L_146);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F** L_147 = (GameObject_t76FEDD663AB33C991A9C9A23129337651094216F**)(&L_146->___sorcererHUDGO_60);
		NullCheck(L_141);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_148;
		L_148 = TrainingSystem_InstantiateWorldHUD_mC57B4EFCF63A17835944DEC3EEE132872D364D55(L_141, L_143, L_145, L_147, NULL);
		NullCheck(L_140);
		L_140->___SorcererHUD_49 = L_148;
		Il2CppCodeGenWriteBarrier((void**)(&L_140->___SorcererHUD_49), (void*)L_148);
	}

IL_040c:
	{
		// if (warriorGO != null) { WarriorHUD = InstantiateWorldHUD(warriorGO, warrior, out warriorHUDGO); }
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_149 = __this->___U3CU3E4__this_2;
		NullCheck(L_149);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_150 = L_149->___warriorGO_31;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_151;
		L_151 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_150, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_4 = L_151;
		bool L_152 = V_4;
		if (!L_152)
		{
			goto IL_045c;
		}
	}
	{
		// if (warriorGO != null) { WarriorHUD = InstantiateWorldHUD(warriorGO, warrior, out warriorHUDGO); }
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_153 = __this->___U3CU3E4__this_2;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_154 = __this->___U3CU3E4__this_2;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_155 = __this->___U3CU3E4__this_2;
		NullCheck(L_155);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_156 = L_155->___warriorGO_31;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_157 = __this->___U3CU3E4__this_2;
		NullCheck(L_157);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_158 = L_157->___warrior_43;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_159 = __this->___U3CU3E4__this_2;
		NullCheck(L_159);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F** L_160 = (GameObject_t76FEDD663AB33C991A9C9A23129337651094216F**)(&L_159->___warriorHUDGO_61);
		NullCheck(L_154);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_161;
		L_161 = TrainingSystem_InstantiateWorldHUD_mC57B4EFCF63A17835944DEC3EEE132872D364D55(L_154, L_156, L_158, L_160, NULL);
		NullCheck(L_153);
		L_153->___WarriorHUD_50 = L_161;
		Il2CppCodeGenWriteBarrier((void**)(&L_153->___WarriorHUD_50), (void*)L_161);
	}

IL_045c:
	{
		// if (spiderOneGO != null) { SpiderOneHUD = InstantiateWorldHUD(spiderOneGO, spiderOne, out spiderOneHUDGO); }
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_162 = __this->___U3CU3E4__this_2;
		NullCheck(L_162);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_163 = L_162->___spiderOneGO_32;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_164;
		L_164 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_163, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_5 = L_164;
		bool L_165 = V_5;
		if (!L_165)
		{
			goto IL_04ac;
		}
	}
	{
		// if (spiderOneGO != null) { SpiderOneHUD = InstantiateWorldHUD(spiderOneGO, spiderOne, out spiderOneHUDGO); }
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_166 = __this->___U3CU3E4__this_2;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_167 = __this->___U3CU3E4__this_2;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_168 = __this->___U3CU3E4__this_2;
		NullCheck(L_168);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_169 = L_168->___spiderOneGO_32;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_170 = __this->___U3CU3E4__this_2;
		NullCheck(L_170);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_171 = L_170->___spiderOne_44;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_172 = __this->___U3CU3E4__this_2;
		NullCheck(L_172);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F** L_173 = (GameObject_t76FEDD663AB33C991A9C9A23129337651094216F**)(&L_172->___spiderOneHUDGO_62);
		NullCheck(L_167);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_174;
		L_174 = TrainingSystem_InstantiateWorldHUD_mC57B4EFCF63A17835944DEC3EEE132872D364D55(L_167, L_169, L_171, L_173, NULL);
		NullCheck(L_166);
		L_166->___SpiderOneHUD_51 = L_174;
		Il2CppCodeGenWriteBarrier((void**)(&L_166->___SpiderOneHUD_51), (void*)L_174);
	}

IL_04ac:
	{
		// if (thiefGO != null) { ThiefHUD = InstantiateWorldHUD(thiefGO, thief, out thiefHUDGO); }
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_175 = __this->___U3CU3E4__this_2;
		NullCheck(L_175);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_176 = L_175->___thiefGO_33;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_177;
		L_177 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_176, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_6 = L_177;
		bool L_178 = V_6;
		if (!L_178)
		{
			goto IL_04fc;
		}
	}
	{
		// if (thiefGO != null) { ThiefHUD = InstantiateWorldHUD(thiefGO, thief, out thiefHUDGO); }
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_179 = __this->___U3CU3E4__this_2;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_180 = __this->___U3CU3E4__this_2;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_181 = __this->___U3CU3E4__this_2;
		NullCheck(L_181);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_182 = L_181->___thiefGO_33;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_183 = __this->___U3CU3E4__this_2;
		NullCheck(L_183);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_184 = L_183->___thief_45;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_185 = __this->___U3CU3E4__this_2;
		NullCheck(L_185);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F** L_186 = (GameObject_t76FEDD663AB33C991A9C9A23129337651094216F**)(&L_185->___thiefHUDGO_63);
		NullCheck(L_180);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_187;
		L_187 = TrainingSystem_InstantiateWorldHUD_mC57B4EFCF63A17835944DEC3EEE132872D364D55(L_180, L_182, L_184, L_186, NULL);
		NullCheck(L_179);
		L_179->___ThiefHUD_52 = L_187;
		Il2CppCodeGenWriteBarrier((void**)(&L_179->___ThiefHUD_52), (void*)L_187);
	}

IL_04fc:
	{
		// if (spiderTwoGO != null) { SpiderTwoHUD = InstantiateWorldHUD(spiderTwoGO, spiderTwo, out spiderTwoHUDGO); }
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_188 = __this->___U3CU3E4__this_2;
		NullCheck(L_188);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_189 = L_188->___spiderTwoGO_34;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_190;
		L_190 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_189, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		V_7 = L_190;
		bool L_191 = V_7;
		if (!L_191)
		{
			goto IL_054c;
		}
	}
	{
		// if (spiderTwoGO != null) { SpiderTwoHUD = InstantiateWorldHUD(spiderTwoGO, spiderTwo, out spiderTwoHUDGO); }
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_192 = __this->___U3CU3E4__this_2;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_193 = __this->___U3CU3E4__this_2;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_194 = __this->___U3CU3E4__this_2;
		NullCheck(L_194);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_195 = L_194->___spiderTwoGO_34;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_196 = __this->___U3CU3E4__this_2;
		NullCheck(L_196);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_197 = L_196->___spiderTwo_46;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_198 = __this->___U3CU3E4__this_2;
		NullCheck(L_198);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F** L_199 = (GameObject_t76FEDD663AB33C991A9C9A23129337651094216F**)(&L_198->___spiderTwoHUDGO_64);
		NullCheck(L_193);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_200;
		L_200 = TrainingSystem_InstantiateWorldHUD_mC57B4EFCF63A17835944DEC3EEE132872D364D55(L_193, L_195, L_197, L_199, NULL);
		NullCheck(L_192);
		L_192->___SpiderTwoHUD_53 = L_200;
		Il2CppCodeGenWriteBarrier((void**)(&L_192->___SpiderTwoHUD_53), (void*)L_200);
	}

IL_054c:
	{
	}

IL_054d:
	{
		// MageHUD?.SetHUD(mage);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_201 = __this->___U3CU3E4__this_2;
		NullCheck(L_201);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_202 = L_201->___MageHUD_48;
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_203 = L_202;
		G_B22_0 = L_203;
		if (L_203)
		{
			G_B23_0 = L_203;
			goto IL_055e;
		}
	}
	{
		goto IL_056f;
	}

IL_055e:
	{
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_204 = __this->___U3CU3E4__this_2;
		NullCheck(L_204);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_205 = L_204->___mage_41;
		NullCheck(G_B23_0);
		BattleHUD_SetHUD_mE9EA33016DF965EC276136DBB7D260D13D6C31DC(G_B23_0, L_205, NULL);
	}

IL_056f:
	{
		// SorcererHUD?.SetHUD(sorcerer);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_206 = __this->___U3CU3E4__this_2;
		NullCheck(L_206);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_207 = L_206->___SorcererHUD_49;
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_208 = L_207;
		G_B25_0 = L_208;
		if (L_208)
		{
			G_B26_0 = L_208;
			goto IL_0580;
		}
	}
	{
		goto IL_0591;
	}

IL_0580:
	{
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_209 = __this->___U3CU3E4__this_2;
		NullCheck(L_209);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_210 = L_209->___sorcerer_42;
		NullCheck(G_B26_0);
		BattleHUD_SetHUD_mE9EA33016DF965EC276136DBB7D260D13D6C31DC(G_B26_0, L_210, NULL);
	}

IL_0591:
	{
		// WarriorHUD?.SetHUD(warrior);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_211 = __this->___U3CU3E4__this_2;
		NullCheck(L_211);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_212 = L_211->___WarriorHUD_50;
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_213 = L_212;
		G_B28_0 = L_213;
		if (L_213)
		{
			G_B29_0 = L_213;
			goto IL_05a2;
		}
	}
	{
		goto IL_05b3;
	}

IL_05a2:
	{
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_214 = __this->___U3CU3E4__this_2;
		NullCheck(L_214);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_215 = L_214->___warrior_43;
		NullCheck(G_B29_0);
		BattleHUD_SetHUD_mE9EA33016DF965EC276136DBB7D260D13D6C31DC(G_B29_0, L_215, NULL);
	}

IL_05b3:
	{
		// SpiderOneHUD?.SetHUD(spiderOne);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_216 = __this->___U3CU3E4__this_2;
		NullCheck(L_216);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_217 = L_216->___SpiderOneHUD_51;
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_218 = L_217;
		G_B31_0 = L_218;
		if (L_218)
		{
			G_B32_0 = L_218;
			goto IL_05c4;
		}
	}
	{
		goto IL_05d5;
	}

IL_05c4:
	{
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_219 = __this->___U3CU3E4__this_2;
		NullCheck(L_219);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_220 = L_219->___spiderOne_44;
		NullCheck(G_B32_0);
		BattleHUD_SetHUD_mE9EA33016DF965EC276136DBB7D260D13D6C31DC(G_B32_0, L_220, NULL);
	}

IL_05d5:
	{
		// ThiefHUD?.SetHUD(thief);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_221 = __this->___U3CU3E4__this_2;
		NullCheck(L_221);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_222 = L_221->___ThiefHUD_52;
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_223 = L_222;
		G_B34_0 = L_223;
		if (L_223)
		{
			G_B35_0 = L_223;
			goto IL_05e6;
		}
	}
	{
		goto IL_05f7;
	}

IL_05e6:
	{
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_224 = __this->___U3CU3E4__this_2;
		NullCheck(L_224);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_225 = L_224->___thief_45;
		NullCheck(G_B35_0);
		BattleHUD_SetHUD_mE9EA33016DF965EC276136DBB7D260D13D6C31DC(G_B35_0, L_225, NULL);
	}

IL_05f7:
	{
		// SpiderTwoHUD?.SetHUD(spiderTwo);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_226 = __this->___U3CU3E4__this_2;
		NullCheck(L_226);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_227 = L_226->___SpiderTwoHUD_53;
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_228 = L_227;
		G_B37_0 = L_228;
		if (L_228)
		{
			G_B38_0 = L_228;
			goto IL_0608;
		}
	}
	{
		goto IL_0619;
	}

IL_0608:
	{
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_229 = __this->___U3CU3E4__this_2;
		NullCheck(L_229);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_230 = L_229->___spiderTwo_46;
		NullCheck(G_B38_0);
		BattleHUD_SetHUD_mE9EA33016DF965EC276136DBB7D260D13D6C31DC(G_B38_0, L_230, NULL);
	}

IL_0619:
	{
		// yield return new WaitForSeconds(2f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_231 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_231);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_231, (2.0f), NULL);
		__this->___U3CU3E2__current_1 = L_231;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_231);
		__this->___U3CU3E1__state_0 = 1;
		return (bool)1;
	}

IL_0632:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// state = BattleState.PLAYERTURN;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_232 = __this->___U3CU3E4__this_2;
		NullCheck(L_232);
		L_232->___state_56 = 1;
		// PlayerTurn();
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_233 = __this->___U3CU3E4__this_2;
		NullCheck(L_233);
		TrainingSystem_PlayerTurn_m61D04CBAFAF1AD8FB483C9DF20223D794850E3B4(L_233, NULL);
		// }
		return (bool)0;
	}
}
// System.Object TrainingSystem/<SetupBattle>d__64::System.Collections.Generic.IEnumerator<System.Object>.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CSetupBattleU3Ed__64_System_Collections_Generic_IEnumeratorU3CSystem_ObjectU3E_get_Current_mF1B848A09F28704484C897944B340656BF404CFB (U3CSetupBattleU3Ed__64_t9E334A9E58EFE16CA1C047EA5078B28542CD55B6* __this, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = __this->___U3CU3E2__current_1;
		return L_0;
	}
}
// System.Void TrainingSystem/<SetupBattle>d__64::System.Collections.IEnumerator.Reset()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CSetupBattleU3Ed__64_System_Collections_IEnumerator_Reset_m5A6E04782E375552E4F40693BD87DB01E71EEF63 (U3CSetupBattleU3Ed__64_t9E334A9E58EFE16CA1C047EA5078B28542CD55B6* __this, const RuntimeMethod* method) 
{
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&U3CSetupBattleU3Ed__64_System_Collections_IEnumerator_Reset_m5A6E04782E375552E4F40693BD87DB01E71EEF63_RuntimeMethod_var)));
	}
}
// System.Object TrainingSystem/<SetupBattle>d__64::System.Collections.IEnumerator.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CSetupBattleU3Ed__64_System_Collections_IEnumerator_get_Current_m2C012E10EFA98448DF2C1CEAF91A9AAA695119F5 (U3CSetupBattleU3Ed__64_t9E334A9E58EFE16CA1C047EA5078B28542CD55B6* __this, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = __this->___U3CU3E2__current_1;
		return L_0;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 Vector3_op_Subtraction_mE42023FF80067CB44A1D4A27EB7CF2B24CABB828_inline (Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___0_a, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___1_b, const RuntimeMethod* method) 
{
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_0 = ___0_a;
		float L_1 = L_0.___x_2;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_2 = ___1_b;
		float L_3 = L_2.___x_2;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_4 = ___0_a;
		float L_5 = L_4.___y_3;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_6 = ___1_b;
		float L_7 = L_6.___y_3;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_8 = ___0_a;
		float L_9 = L_8.___z_4;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_10 = ___1_b;
		float L_11 = L_10.___z_4;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_12;
		memset((&L_12), 0, sizeof(L_12));
		Vector3__ctor_m376936E6B999EF1ECBE57D990A386303E2283DE0_inline((&L_12), ((float)il2cpp_codegen_subtract(L_1, L_3)), ((float)il2cpp_codegen_subtract(L_5, L_7)), ((float)il2cpp_codegen_subtract(L_9, L_11)), /*hidden argument*/NULL);
		V_0 = L_12;
		goto IL_0030;
	}

IL_0030:
	{
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_13 = V_0;
		return L_13;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 Vector2_op_Implicit_m6D9CABB2C791A192867D7A4559D132BE86DD3EB7_inline (Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___0_v, const RuntimeMethod* method) 
{
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_0 = ___0_v;
		float L_1 = L_0.___x_0;
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_2 = ___0_v;
		float L_3 = L_2.___y_1;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_4;
		memset((&L_4), 0, sizeof(L_4));
		Vector3__ctor_m376936E6B999EF1ECBE57D990A386303E2283DE0_inline((&L_4), L_1, L_3, (0.0f), /*hidden argument*/NULL);
		V_0 = L_4;
		goto IL_001a;
	}

IL_001a:
	{
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_5 = V_0;
		return L_5;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Vector3__ctor_m376936E6B999EF1ECBE57D990A386303E2283DE0_inline (Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2* __this, float ___0_x, float ___1_y, float ___2_z, const RuntimeMethod* method) 
{
	{
		float L_0 = ___0_x;
		__this->___x_2 = L_0;
		float L_1 = ___1_y;
		__this->___y_3 = L_1;
		float L_2 = ___2_z;
		__this->___z_4 = L_2;
		return;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974 Quaternion_get_identity_m7E701AE095ED10FD5EA0B50ABCFDE2EEFF2173A5_inline (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974 L_0 = ((Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974_StaticFields*)il2cpp_codegen_static_fields_for(Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974_il2cpp_TypeInfo_var))->___identityQuaternion_4;
		V_0 = L_0;
		goto IL_0009;
	}

IL_0009:
	{
		Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974 L_1 = V_0;
		return L_1;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 Vector3_op_Multiply_m87BA7C578F96C8E49BB07088DAAC4649F83B0353_inline (Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___0_a, float ___1_d, const RuntimeMethod* method) 
{
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_0 = ___0_a;
		float L_1 = L_0.___x_2;
		float L_2 = ___1_d;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_3 = ___0_a;
		float L_4 = L_3.___y_3;
		float L_5 = ___1_d;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_6 = ___0_a;
		float L_7 = L_6.___z_4;
		float L_8 = ___1_d;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_9;
		memset((&L_9), 0, sizeof(L_9));
		Vector3__ctor_m376936E6B999EF1ECBE57D990A386303E2283DE0_inline((&L_9), ((float)il2cpp_codegen_multiply(L_1, L_2)), ((float)il2cpp_codegen_multiply(L_4, L_5)), ((float)il2cpp_codegen_multiply(L_7, L_8)), /*hidden argument*/NULL);
		V_0 = L_9;
		goto IL_0021;
	}

IL_0021:
	{
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_10 = V_0;
		return L_10;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Color_tD001788D726C3A7F1379BEED0260B9591F440C1F Color_get_cyan_m182A29E7475C0A98ACC03E1CF5252BAB83F0BA31_inline (const RuntimeMethod* method) 
{
	Color_tD001788D726C3A7F1379BEED0260B9591F440C1F V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		Color_tD001788D726C3A7F1379BEED0260B9591F440C1F L_0;
		memset((&L_0), 0, sizeof(L_0));
		Color__ctor_m3786F0D6E510D9CFA544523A955870BD2A514C8C_inline((&L_0), (0.0f), (1.0f), (1.0f), (1.0f), /*hidden argument*/NULL);
		V_0 = L_0;
		goto IL_001d;
	}

IL_001d:
	{
		Color_tD001788D726C3A7F1379BEED0260B9591F440C1F L_1 = V_0;
		return L_1;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 Vector3_get_one_mC9B289F1E15C42C597180C9FE6FB492495B51D02_inline (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_0 = ((Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_StaticFields*)il2cpp_codegen_static_fields_for(Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_il2cpp_TypeInfo_var))->___oneVector_6;
		V_0 = L_0;
		goto IL_0009;
	}

IL_0009:
	{
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_1 = V_0;
		return L_1;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t Queue_1_get_Count_m1768ADA9855B7CDA14C9C42E098A287F1A39C3A2_gshared_inline (Queue_1_tE9EF546915795972C3BFD68FBB8FA859D3BAF3B5* __this, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = __this->____size_3;
		return L_0;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Color__ctor_m3786F0D6E510D9CFA544523A955870BD2A514C8C_inline (Color_tD001788D726C3A7F1379BEED0260B9591F440C1F* __this, float ___0_r, float ___1_g, float ___2_b, float ___3_a, const RuntimeMethod* method) 
{
	{
		float L_0 = ___0_r;
		__this->___r_0 = L_0;
		float L_1 = ___1_g;
		__this->___g_1 = L_1;
		float L_2 = ___2_b;
		__this->___b_2 = L_2;
		float L_3 = ___3_a;
		__this->___a_3 = L_3;
		return;
	}
}
