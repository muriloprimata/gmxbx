// GERADO AUTOMATICAMENTE - Adaptador inverso
#include "cdll_int_gmod.h"

class CBaseClientDLL_GMod : public IBaseClientDLL_GMod {
public:
	virtual void PostInit(  ) OVERRIDE {  }
	virtual void Shutdown(  ) OVERRIDE {  }
	virtual bool ReplayInit( CreateInterfaceFn /*replayFactory*/ ) OVERRIDE { return 0; }
	virtual bool ReplayPostInit(  ) OVERRIDE { return 0; }
	virtual void LevelInitPreEntity( char const* /*pMapName*/ ) OVERRIDE {  }
	virtual void LevelInitPostEntity(  ) OVERRIDE {  }
	virtual void LevelShutdown(  ) OVERRIDE {  }
	virtual ClientClass * GetAllClasses(  ) OVERRIDE { return nullptr; }
	virtual int HudVidInit(  ) OVERRIDE { return 0; }
	virtual void HudProcessInput( bool /*bActive*/ ) OVERRIDE {  }
	virtual void HudUpdate( bool /*bActive*/ ) OVERRIDE {  }
	virtual void HudReset(  ) OVERRIDE {  }
	virtual void HudText( const char * /*message*/ ) OVERRIDE {  }
	virtual void IN_ActivateMouse(  ) OVERRIDE {  }
	virtual void IN_DeactivateMouse(  ) OVERRIDE {  }
	virtual void IN_Accumulate(  ) OVERRIDE {  }
	virtual void IN_ClearStates(  ) OVERRIDE {  }
	virtual bool IN_IsKeyDown( const char *name, bool& /*isdown*/ ) OVERRIDE { return 0; }
	virtual void IN_OnMouseWheeled( int /*nDelta*/ ) OVERRIDE {  }
	virtual int IN_KeyEvent( int /*eventcode*/, ButtonCode_t /*keynum*/, const char *pszCurrentBinding ) OVERRIDE { return 0; }
	virtual void CreateMove( int /*sequence_number*/, float /*input_sample_frametime*/, bool /*active*/ ) OVERRIDE {  }
	virtual void ExtraMouseSample( float /*frametime*/, bool /*active*/ ) OVERRIDE {  }
	virtual bool WriteUsercmdDeltaToBuffer( bf_write *buf, int /*from*/, int /*to*/, bool /*isnewcommand*/ ) OVERRIDE { return 0; }
	virtual void EncodeUserCmdToBuffer( bf_write& /*buf*/, int /*slot*/ ) OVERRIDE {  }
	virtual void DecodeUserCmdFromBuffer( bf_read& /*buf*/, int /*slot*/ ) OVERRIDE {  }
	virtual void View_Render( vrect_t *rect ) OVERRIDE {  }
	virtual void RenderView( const CViewSetup &view, int /*nClearFlags*/, int /*whatToDraw*/ ) OVERRIDE {  }
	virtual void View_Fade( ScreenFade_t *pSF ) OVERRIDE {  }
	virtual void SetCrosshairAngle( const QAngle& /*angle*/ ) OVERRIDE {  }
	virtual void InitSprite( CEngineSprite *pSprite, const char *loadname ) OVERRIDE {  }
	virtual void ShutdownSprite( CEngineSprite *pSprite ) OVERRIDE {  }
	virtual int GetSpriteSize(  ) const OVERRIDE { return 0; }
	virtual void VoiceStatus( int /*entindex*/, qboolean /*bTalking*/ ) OVERRIDE {  }
	virtual void InstallStringTableCallback( char const *tableName ) OVERRIDE {  }
	virtual void FrameStageNotify( ClientFrameStage_t /*curStage*/ ) OVERRIDE {  }
	virtual bool DispatchUserMessage( int /*msg_type*/, bf_read &msg_data ) OVERRIDE { return 0; }
	virtual CSaveRestoreData * SaveInit( int /*size*/ ) OVERRIDE { return nullptr; }
	virtual void SaveWriteFields( CSaveRestoreData *, const char *, void *, datamap_t *, typedescription_t *, int ) OVERRIDE {  }
	virtual void SaveReadFields( CSaveRestoreData *, const char *, void *, datamap_t *, typedescription_t *, int ) OVERRIDE {  }
	virtual void PreSave( CSaveRestoreData * ) OVERRIDE {  }
	virtual void Save( CSaveRestoreData * ) OVERRIDE {  }
	virtual void WriteSaveHeaders( CSaveRestoreData * ) OVERRIDE {  }
	virtual void ReadRestoreHeaders( CSaveRestoreData * ) OVERRIDE {  }
	virtual void Restore( CSaveRestoreData *, bool ) OVERRIDE {  }
	virtual void DispatchOnRestore(  ) OVERRIDE {  }
	virtual CStandardRecvProxies* GetStandardRecvProxies(  ) OVERRIDE { return nullptr; }
	virtual void WriteSaveGameScreenshot( const char *pFilename ) OVERRIDE {  }
	virtual void EmitSentenceCloseCaption( char const *tokenstream ) OVERRIDE {  }
	virtual void EmitCloseCaption( char const *captionname, float /*duration*/ ) OVERRIDE {  }
	virtual bool CanRecordDemo( char *errorMsg, int /*length*/ ) const OVERRIDE { return 0; }
	virtual void OnDemoRecordStart( char const* /*pDemoBaseName*/ ) OVERRIDE {  }
	virtual void OnDemoRecordStop(  ) OVERRIDE {  }
	virtual void OnDemoPlaybackStart( char const* /*pDemoBaseName*/ ) OVERRIDE {  }
	virtual void OnDemoPlaybackStop(  ) OVERRIDE {  }
	virtual bool ShouldDrawDropdownConsole(  ) OVERRIDE { return 0; }
	virtual int GetScreenWidth(  ) OVERRIDE { return 0; }
	virtual int GetScreenHeight(  ) OVERRIDE { return 0; }
	virtual void WriteSaveGameScreenshotOfSize( const char *pFilename, int /*width*/, int /*height*/, bool bCreatePowerOf2Padded = /*false*/, bool bWriteVTF = /*false*/ ) OVERRIDE {  }
	virtual bool GetPlayerView( CViewSetup &playerView ) OVERRIDE { return 0; }
	virtual void SetupGameProperties( CUtlVector< XUSER_CONTEXT > &contexts, CUtlVector< XUSER_PROPERTY > &properties ) OVERRIDE {  }
	virtual uint GetPresenceID( const char *pIDName ) OVERRIDE { return {}; }
	virtual const char * GetPropertyIdString( const uint /*id*/ ) OVERRIDE { return nullptr; }
	virtual void GetPropertyDisplayString( uint /*id*/, uint /*value*/, char *pOutput, int /*nBytes*/ ) OVERRIDE {  }
	virtual void IN_SetSampleTime( float /*frametime*/ ) OVERRIDE {  }
	virtual void ReloadFilesInList( IFileList *pFilesToReload ) OVERRIDE {  }
	virtual bool ShouldAllowConsole(  ) OVERRIDE { return 0; }
	virtual CRenamedRecvTableInfo * GetRenamedRecvTableInfos(  ) OVERRIDE { return nullptr; }
	virtual CMouthInfo * GetClientUIMouthInfo(  ) OVERRIDE { return nullptr; }
	virtual void FileReceived( const char * /*fileName*/, unsigned int /*transferID*/ ) OVERRIDE {  }
	virtual const char* TranslateEffectForVisionFilter( const char *pchEffectType, const char *pchEffectName ) OVERRIDE { return nullptr; }
	virtual void ClientAdjustStartSoundParams( struct StartSoundParams_t& /*params*/ ) OVERRIDE {  }
	virtual bool DisconnectAttempt(  ) OVERRIDE { return 0; }
	virtual void GMOD_ReceiveServerMessage( bf_read*, int ) OVERRIDE {  }
	virtual void GMOD_DoSnapshots(  ) OVERRIDE {  }
	virtual void GMOD_VoiceVolume( uint, float ) OVERRIDE {  }
	virtual void GMOD_OnDrawSkybox(  ) OVERRIDE {  }
	virtual void IN_MouseWheelAnalog( int ) OVERRIDE {  }
	virtual void GMOD_RequestLuaFiles(  ) OVERRIDE {  }
	virtual void GMOD_SignOnStateChanged( int, int, int ) OVERRIDE {  }
	virtual void GMOD_OnAllSoundsStoppedCL(  ) OVERRIDE {  }
};

// TODO: Instanciar a classe e registrar no CreateInterface
